// FUN_0c5e3b80 @ 0xc5e3b80  (thumb)

void FUN_0c5e3b80(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 0) {
    if (param_1 == 0) {
      iVar7 = *param_2;
      iVar1 = 0;
      if (0 < iVar7) {
        do {
          iVar6 = iVar1 * 0x20;
          iVar3 = *(int *)(param_2[1] + iVar6);
          iVar4 = param_2[1] + iVar1 * 0x20;
          if (iVar3 == 4) {
            uVar2 = FUN_0c67e40c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
            iVar3 = *(int *)(iVar4 + 4);
            if (iVar3 != 2) {
LAB_0c5e3bda:
              if ((iVar3 == 4) && (*(int *)(iVar4 + 8) == 1)) {
                FUN_0c130d20(6,0x2cbf8c3c,0x2cbf71b0,0x2cd42f88,uVar2);
                uRam201243e4 = uVar2;
                FUN_0c401ce4(uRam201243dc,uVar2 & 0xff);
                func_0x0c4c8d60(uRam201243d8,0x2cb6344c,uRam201243e4);
                iVar3 = *(int *)(param_2[1] + iVar6);
                iVar4 = param_2[1] + iVar6;
                goto LAB_0c5e3ba4;
              }
              goto LAB_0c5e3bae;
            }
            if (*(int *)(iVar4 + 8) == 2) {
              uRam201243e0 = 0;
              if (uVar2 == 0) {
                FUN_0c130d20(6,0x2cbf72b0,0x2cbf71b0,0x2cd42f88);
                uRam201243e0 = (char)uVar2;
LAB_0c5e3c6c:
                uVar5 = 0;
              }
              else {
                if (uVar2 != 2) goto LAB_0c5e3c6c;
                FUN_0c130d20(6,0x2cbf72cc,0x2cbf71b0,0x2cd42f88);
                uVar5 = 1;
                uRam201243e0 = 1;
              }
              Timestamp(uRam201243dc,uVar5);
              iVar4 = param_2[1] + iVar6;
              iVar3 = *(int *)(param_2[1] + iVar6);
              if (iVar3 != 4) goto LAB_0c5e3ba4;
              iVar3 = *(int *)(iVar4 + 4);
              goto LAB_0c5e3bda;
            }
          }
          else {
LAB_0c5e3ba4:
            if (((iVar3 == 0xe) && (*(int *)(iVar4 + 4) == 2)) && (*(int *)(iVar4 + 8) == 4)) {
              uVar5 = *(undefined4 *)(iVar4 + 0x18);
              FUN_0c130d20(6,0x2cbf749c,0x2cbf71b0,0x2cd42f88,uVar5);
              FUN_0c130bd8(0x201240d9,uVar5,0x3f);
              FUN_0c40a950(uRam201243d4,0x201240d9);
            }
LAB_0c5e3bae:
            iVar7 = *param_2;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar7);
      }
    }
  }
  else {
    FUN_0c130d20(4,0x2cbf8c1c,0x2cbf71b0,0x2cd42f88);
  }
  return;
}


