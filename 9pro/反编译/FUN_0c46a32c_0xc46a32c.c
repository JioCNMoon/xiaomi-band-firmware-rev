// FUN_0c46a32c @ 0xc46a32c  (thumb)

void FUN_0c46a32c(ushort *param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  
  do {
    if (param_2 == (ushort *)0x0) {
      return;
    }
    uVar1 = *param_2;
    if ((*param_1 <= uVar1) && (uVar1 <= param_1[1])) {
      for (puVar3 = (ushort *)*param_3; puVar3 != (ushort *)0x0; puVar3 = *(ushort **)(puVar3 + -2))
      {
        if (*puVar3 == uVar1) goto LAB_0c46a35a;
      }
      uVar2 = FUN_0c30e954(param_2[1] + 4);
      FUN_0c30e976(param_3,uVar2);
      func_0x0c4349f0(uVar2,param_2,param_2[1] + 4);
    }
LAB_0c46a35a:
    param_2 = *(ushort **)(param_2 + -2);
  } while( true );
}


