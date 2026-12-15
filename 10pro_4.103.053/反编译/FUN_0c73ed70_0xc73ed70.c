// FUN_0c73ed70 @ 0xc73ed70  (thumb)

void FUN_0c73ed70(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  uint uStack_44;
  uint auStack_40 [2];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc86544,0x2cc87ddc,0x2cdd91fc);
  iStack_38 = 0;
  iStack_34 = 0;
  (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x24))
            (auStack_40,*(int *)(iRam2010cc90 + 0x20),0x18,&iStack_38);
  if (auStack_40[0] == 0) {
    if (0 < iStack_38) {
      uStack_44 = auStack_40[0];
      iVar6 = 0;
      do {
        puVar5 = (undefined4 *)(iStack_34 + iVar6);
        uVar1 = FUN_0c347c5c(puVar5);
        FUN_0ca4ef40(6,0,0x2cc86550,0x2cc87ddc,0x2cdd91fc,uVar1);
        (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x24))
                  (auStack_40,*(int *)(iRam2010cc90 + 0x20),0x1a,puVar5);
        if ((auStack_40[0] & 0x201f00) == 0x200400) {
          FUN_0ca4ef40(6,0,0x2cc86568,0x2cc87ddc,0x2cdd91fc,auStack_40[0]);
          puVar3 = (undefined4 *)*puRam200e02f0;
          puVar7 = puRam200e02f0;
          if (puRam200e02f0 != (undefined4 *)0x200e02f0) {
            do {
              puVar4 = puVar3;
              uVar8 = FUN_0ca4ed90((int)puVar7 + 9,puVar5,6);
              iVar2 = (int)((ulonglong)uVar8 >> 0x20);
              if ((int)uVar8 == 0) {
                uVar1 = FUN_0c347c5c(puVar5);
                FUN_0ca4ef40(6,0,0x2cc865d8,0x2cc87ddc,0x2cdd91fc,uVar1);
                *(undefined1 *)((int)puVar7 + 0x51) = 1;
                goto LAB_0c73edb8;
              }
              puVar3 = (undefined4 *)*puVar4;
              puVar7 = puVar4;
            } while (puVar4 != (undefined4 *)0x200e02f0);
            if (puVar3 != (undefined4 *)0x200e02f0) {
              iVar2 = 0;
            }
            puVar7 = (undefined4 *)*puVar3;
            if (puVar3 != (undefined4 *)0x200e02f0) {
              do {
                puVar4 = puVar7;
                if (*(char *)((int)puVar3 + 0x51) != '\0') {
                  iVar2 = iVar2 + 1;
                }
                puVar7 = (undefined4 *)*puVar4;
                puVar3 = puVar4;
              } while (puVar4 != (undefined4 *)0x200e02f0);
              if (10 < iVar2) {
                FUN_0ca4ef40(6,0,0x2cc865b0,0x2cc87ddc,0x2cdd91fc,10);
                goto LAB_0c73edb8;
              }
            }
          }
          puVar3 = (undefined4 *)FUN_0ca58054(0x60);
          *(undefined4 *)((int)puVar3 + 9) = *puVar5;
          *(undefined2 *)((int)puVar3 + 0xd) = *(undefined2 *)(puVar5 + 1);
          iStack_2c = (int)puVar3 + 9;
          iStack_30 = (int)puVar3 + 0xf;
          (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x24))
                    (auStack_40,*(int *)(iRam2010cc90 + 0x20),0x1c,&iStack_30);
          FUN_0ca4ef40(6,0,0x2cc86580,0x2cc87ddc,0x2cdd91fc,(int)puVar3 + 0xf);
          iVar2 = iRam2010cc90;
          *(undefined1 *)((int)puVar3 + 0x51) = 1;
          (**(code **)(*(int *)(iVar2 + 0x20) + 0x24))
                    (auStack_40,*(int *)(iVar2 + 0x20),0x1b,puVar5);
          *(char *)(puVar3 + 0x14) = (char)auStack_40[0];
          FUN_0ca4ef40(6,0,0x2cc86598,0x2cc87ddc,0x2cdd91fc,auStack_40[0] & 0xff);
          puVar5 = puRam200e02f4;
          *puVar3 = 0x200e02f0;
          puVar3[1] = puVar5;
          *puRam200e02f4 = puVar3;
          puRam200e02f4 = puVar3;
        }
LAB_0c73edb8:
        uStack_44 = uStack_44 + 1;
        iVar6 = iVar6 + 6;
      } while ((int)uStack_44 < iStack_38);
    }
    if (iStack_34 != 0) {
      FUN_0ca57f88();
    }
  }
  return;
}


