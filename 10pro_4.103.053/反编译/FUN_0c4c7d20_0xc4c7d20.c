// FUN_0c4c7d20 @ 0xc4c7d20  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4c7d20(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[0xc];
  if ((piVar3 != (int *)0x0) && (param_1[0x13] != 0)) {
    iVar1 = FUN_0c4d4b44();
    if (iVar1 == 0) {
      (**(code **)(*(int *)param_1[0x13] + 0xc))((int *)param_1[0x13],1,0);
      iVar1 = *(int *)(param_1[0x13] + 0x30);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f1f4,0x46,0x2cc1f29c,0x2cc1f250,0x2cd054b0,0x2cc1f234);
        FUN_0ca3dfe4(0x2cc1f2e4,0x46,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (param_3 == (int *)0x0) {
        (**(code **)(*piVar3 + 0xc))(piVar3,iVar1);
      }
      else {
        pcVar2 = *(code **)(*piVar3 + 0x14);
        if (*param_3 == 0) {
          (*pcVar2)(piVar3,iVar1);
        }
        else {
          (*pcVar2)(piVar3,iVar1,*(undefined4 *)(*param_3 + 0x30));
        }
      }
      if (*(code **)(*param_1 + 0x4c) != (code *)0xc4c7ca5) {
        (**(code **)(*param_1 + 0x4c))(param_1,iVar1);
      }
    }
    else {
      *(int *)(param_1[0x13] + 0x30) = param_1[0xc];
      (**(code **)(*(int *)param_1[0x13] + 0xc))((int *)param_1[0x13],1,0);
    }
    return 1;
  }
  FUN_0ca4ef40(6,0,0x2cc1f204,0x2cc1f1f4,0x39,0x2cc1f1f4);
  return 0;
}


