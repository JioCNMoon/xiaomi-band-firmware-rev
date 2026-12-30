// FUN_0c70d7d6 @ 0xc70d7d6  (thumb)

void FUN_0c70d7d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  int *piStack_18;
  int *piStack_14;
  
  iVar1 = FUN_0c70d2d4(auStack_40,param_4,param_2);
joined_r0x0c70d7e6:
  do {
    if (iVar1 == 0) {
      return;
    }
    uVar2 = (uint)*(byte *)(iStack_3c + 2);
    if ((uVar2 & 0xf) == 9) {
      for (piVar3 = (int *)*piStack_30; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
        while( true ) {
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar1 = *(int *)(*piVar3 + 8);
          FUN_0c70d2d4(auStack_28,iVar1,piVar3[1]);
          piStack_18 = (int *)piVar3[1];
          piStack_14 = piVar3 + 3;
          if ((*(byte *)(iVar1 + 2) & 0xc0) != 0x80) break;
          piStack_18 = piVar3 + 1;
          FUN_0c70d8c8(auStack_28);
          piVar3 = (int *)piVar3[2];
          if (piVar3 == (int *)0x0) {
            iVar1 = FUN_0c70d2f8(auStack_40);
            goto joined_r0x0c70d7e6;
          }
        }
        FUN_0c70d8c8(auStack_28);
      }
    }
    else if (uVar2 < 0x40) {
      if ((uVar2 & 0x30) == 0x10) {
        piVar3 = piStack_2c;
        if (piStack_30 == piStack_2c) goto LAB_0c70d7fe;
        *(undefined1 *)piStack_2c = 0;
        iVar1 = *(int *)(iStack_3c + 0xb);
        piVar3 = piStack_30;
        if ((*(byte *)(iStack_3c + 2) & 0xf) == 8) goto LAB_0c70d8b6;
      }
      else {
        piVar3 = piStack_30;
        if ((int)(uVar2 << 0x1a) < 0) goto LAB_0c70d892;
LAB_0c70d7fe:
        iVar1 = *(int *)(iStack_3c + 0xb);
        if ((uVar2 & 0xf) == 8) {
LAB_0c70d8b6:
          FUN_0c70d7d4(iVar1,piVar3);
          goto LAB_0c70d814;
        }
      }
      if (iVar1 == 0) {
        func_0x0c4c8980(piVar3,0,*(undefined2 *)(iStack_3c + 7));
      }
      else {
        func_0x0c4c8db0();
      }
    }
    else if (((uVar2 & 0xc0) == 0x80) && (*piStack_30 = 0, (int)(uVar2 << 0x1a) < 0)) {
LAB_0c70d892:
      *(undefined2 *)piStack_2c = 0;
    }
LAB_0c70d814:
    iVar1 = FUN_0c70d2f8(auStack_40);
  } while( true );
}


