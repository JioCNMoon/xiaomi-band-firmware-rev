// FUN_0c70d820 @ 0xc70d820  (thumb)

void FUN_0c70d820(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,int *param_9,
                 int *param_10)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int unaff_r6;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  
  do {
    uVar1 = (uint)*(byte *)(param_3 + 2);
    if ((uVar1 & 0xf) == 9) {
      for (piVar2 = (int *)*param_9; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
        while( true ) {
          *(char *)(piVar2 + 3) = (char)unaff_r6;
          iVar3 = *(int *)(*piVar2 + 8);
          FUN_0c70d2d4(&stack0x00000018,iVar3,piVar2[1]);
          in_stack_00000028 = (int *)piVar2[1];
          in_stack_0000002c = piVar2 + 3;
          if ((*(byte *)(iVar3 + 2) & 0xc0) != 0x80) break;
          in_stack_00000028 = piVar2 + 1;
          FUN_0c70d8c8(&stack0x00000018);
          piVar2 = (int *)piVar2[2];
          if (piVar2 == (int *)0x0) {
            iVar3 = FUN_0c70d2f8();
            goto joined_r0x0c70d87c;
          }
        }
        FUN_0c70d8c8(&stack0x00000018);
      }
    }
    else if (uVar1 < 0x40) {
      if ((uVar1 & 0x30) == 0x10) {
        piVar2 = param_10;
        if (param_9 == param_10) goto LAB_0c70d7fe;
        *(undefined1 *)param_10 = 0;
        iVar3 = *(int *)(param_6 + 0xb);
        piVar2 = param_9;
        param_3 = param_6;
        if ((*(byte *)(param_6 + 2) & 0xf) == 8) goto LAB_0c70d8b6;
      }
      else {
        piVar2 = param_9;
        if ((int)(uVar1 << 0x1a) < 0) goto LAB_0c70d892;
LAB_0c70d7fe:
        iVar3 = *(int *)(param_3 + 0xb);
        if ((uVar1 & 0xf) == 8) {
LAB_0c70d8b6:
          FUN_0c70d7d4(iVar3,piVar2);
          goto LAB_0c70d814;
        }
      }
      if (iVar3 == 0) {
        func_0x0c4c8980(piVar2,0,*(undefined2 *)(param_3 + 7));
      }
      else {
        func_0x0c4c8db0();
      }
    }
    else if (((uVar1 & 0xc0) == 0x80) && (*param_9 = unaff_r6, (int)(uVar1 << 0x1a) < 0)) {
LAB_0c70d892:
      *(short *)param_10 = (short)unaff_r6;
    }
LAB_0c70d814:
    iVar3 = FUN_0c70d2f8();
joined_r0x0c70d87c:
    param_3 = param_6;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}


