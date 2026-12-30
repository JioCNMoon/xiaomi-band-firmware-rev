// FUN_0c186b74 @ 0xc186b74  (thumb)

void FUN_0c186b74(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint auStack_70 [19];
  
  iVar5 = 0;
  do {
    if (param_3 <= iVar5) {
      return;
    }
    uVar1 = *(uint *)(param_2 + iVar5 * 4);
    uVar3 = uVar1 - 0xac00;
    if (uVar3 < 0x2ba4) {
      FUN_0c14abec(param_1,uVar3 / 0x24c + 0x1100);
      FUN_0c14abec(param_1,(uVar3 % 0x24c) / 0x1c + 0x1161);
      if (uVar3 % 0x1c != 0) {
        uVar1 = uVar3 % 0x1c + 0x11a7;
        goto LAB_0c186be4;
      }
    }
    else {
      iVar4 = 0x2b1;
      iVar6 = 0;
      do {
        iVar2 = iVar6 + iVar4 >> 1;
        uVar3 = *(uint *)(iVar2 * 4 + 0x2c664220);
        if (uVar1 < uVar3 >> 0xe) {
          iVar4 = iVar2 + -1;
        }
        else {
          if (uVar1 < (uVar3 >> 0xe) + ((uVar3 << 0x12) >> 0x19)) {
            if (param_4 < (uVar3 & 1)) break;
            if ((uVar3 & 0x7e) == 0) {
              auStack_70[0] = (uint)*(ushort *)(iVar2 * 2 + 0x2c664ce8);
              iVar4 = 1;
            }
            else {
              iVar4 = FUN_0c180b74(auStack_70);
              if (iVar4 == 0) break;
            }
            FUN_0c186b74(param_1,auStack_70,iVar4,param_4);
            goto LAB_0c186c4c;
          }
          iVar6 = iVar2 + 1;
        }
      } while (iVar6 <= iVar4);
LAB_0c186be4:
      FUN_0c14abec(param_1,uVar1);
    }
LAB_0c186c4c:
    iVar5 = iVar5 + 1;
  } while( true );
}


