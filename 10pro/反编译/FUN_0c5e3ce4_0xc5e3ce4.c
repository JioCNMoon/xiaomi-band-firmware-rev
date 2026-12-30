// FUN_0c5e3ce4 @ 0xc5e3ce4  (thumb)

void FUN_0c5e3ce4(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 0) {
    FUN_0c130d20(4,0x2cbf8c1c,0x2cbf71b0,0x2cd42f7c);
    return;
  }
  iVar6 = *param_1;
  iVar1 = 0;
  if (0 < iVar6) {
    do {
      while( true ) {
        iVar5 = param_1[1] + iVar1 * 0x28;
        if (*(int *)(iVar5 + 0x20) != 200) break;
        iVar3 = *(int *)(param_1[1] + iVar1 * 0x28);
        if (iVar3 == 4) {
          uVar2 = FUN_0c67e40c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
          iVar3 = *(int *)(iVar5 + 4);
          if (iVar3 == 2) {
            if (*(int *)(iVar5 + 8) != 2) break;
            uRam201243e0 = 0;
            if (uVar2 == 0) {
              FUN_0c130d20(6,0x2cbf72b0,0x2cbf71b0,0x2cd42f7c);
              uRam201243e0 = (char)uVar2;
LAB_0c5e3dac:
              uVar4 = 0;
            }
            else {
              if (uVar2 != 2) goto LAB_0c5e3dac;
              FUN_0c130d20(6,0x2cbf72cc,0x2cbf71b0,0x2cd42f7c);
              uVar4 = 1;
              uRam201243e0 = 1;
            }
            Timestamp(uRam201243dc,uVar4);
            iVar3 = *(int *)(param_1[1] + iVar1 * 0x28);
            iVar5 = param_1[1] + iVar1 * 0x28;
            if (iVar3 != 4) goto LAB_0c5e3d2c;
            iVar3 = *(int *)(iVar5 + 4);
          }
          if ((iVar3 == 4) && (*(int *)(iVar5 + 8) == 1)) {
            FUN_0c130d20(6,0x2cbf72e8,0x2cbf71b0,0x2cd42f7c,uVar2);
            uRam201243e4 = uVar2;
            FUN_0c401ce4(uRam201243dc,uVar2 & 0xff);
            func_0x0c4c8d60(uRam201243d8,0x2cb6344c,uRam201243e4);
            iVar3 = *(int *)(param_1[1] + iVar1 * 0x28);
            iVar5 = param_1[1] + iVar1 * 0x28;
            goto LAB_0c5e3d2c;
          }
        }
        else {
LAB_0c5e3d2c:
          if (((iVar3 == 0xe) && (*(int *)(iVar5 + 4) == 2)) && (*(int *)(iVar5 + 8) == 4)) {
            uVar4 = *(undefined4 *)(iVar5 + 0x18);
            FUN_0c130d20(6,0x2cbf749c,0x2cbf71b0,0x2cd42f7c,uVar4);
            FUN_0c130bd8(0x201240d9,uVar4,0x3f);
            FUN_0c40a950(uRam201243d4,0x201240d9);
          }
        }
        iVar6 = *param_1;
        iVar1 = iVar1 + 1;
        if (iVar6 <= iVar1) {
          return;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar6);
  }
  return;
}


