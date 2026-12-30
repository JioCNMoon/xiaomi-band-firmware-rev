// FUN_0c2939e0 @ 0xc2939e0  (thumb)

void FUN_0c2939e0(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 auStack_4c [4];
  undefined4 auStack_48 [5];
  int iStack_34;
  
  FUN_0c066740(0x200cecbc,0x1bc);
  uRam200cee70 = 0x200cee70;
  piRam200cee74 = (int *)0x200cee70;
  iVar4 = weatherCurrentChanceOfRain(0x2c6c65b9,0x2c6c65dc,auStack_4c);
  if (iVar4 == 4) {
    iVar4 = 0;
    do {
      FUN_0c292374(iVar4);
      iVar5 = weatherCurrentHumidity(0x2c6c65b9,0x200cecc0);
      if (iVar5 == 0x20) {
        puVar8 = auStack_48;
        iVar6 = weatherCurrentChanceOfRain(0x2c6c65b9,0x200cecc0);
        iVar3 = iStack_34;
        if (iVar6 == 0x20) {
          iVar6 = FUN_0c2939a0(auStack_48);
          if (iVar6 == 0) {
            FUN_0c06b0e8(3,0x2c6c6a13,0x2c6c66f7,0x2c6ca19c);
          }
          else {
            if (iVar3 < 100) {
              puVar8 = (undefined4 *)0xaa;
              iVar5 = iVar3 * 4 + 0x200cecbc;
            }
            if (iVar3 < 100) {
              *(undefined4 **)(iVar5 + 0x24) = puVar8;
            }
            *(int *)(iVar6 + 0x14) = iVar3;
            piVar2 = piRam200cee74;
            *(undefined4 *)(iVar6 + 0x18) = 0x200cee70;
            *(int **)(iVar6 + 0x1c) = piVar2;
            *piRam200cee74 = iVar6 + 0x18;
            iRam200cecbc = iRam200cecbc + 1;
            piRam200cee74 = (int *)(iVar6 + 0x18);
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 100);
    uVar7 = weatherCurrentHumidity(0x2c6c65b9,0x2c6c65f5);
    if (uVar7 < 0x191) {
      weatherCurrentChanceOfRain(0x2c6c65b9,0x2c6c65f5,0x200cece0,uVar7);
    }
  }
  iVar4 = 0;
  auStack_48[0] = 0xd0c0b0a;
  puVar8 = auStack_48;
  do {
    uVar1 = *(undefined1 *)puVar8;
    iVar5 = is_hour(0x11,uVar1,&UNK_0c313f59,0);
    if (iVar5 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c6c66f7,0x2c6ca068,uVar1);
    }
    iVar4 = iVar4 + 1;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  } while (iVar4 != 4);
  return;
}


