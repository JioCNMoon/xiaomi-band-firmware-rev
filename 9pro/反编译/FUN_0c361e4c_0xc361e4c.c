// FUN_0c361e4c @ 0xc361e4c  (thumb)

void FUN_0c361e4c(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if ((param_2 == 1) && (param_3 != (int *)0x0)) {
    iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(*param_3 + 0xc) + 0x10),0x2c70d661,param_3,
                            *(int *)(*param_3 + 0xc),param_4);
    if (iVar1 == 0) {
      if (*(int *)(*param_3 + 0x10) != 8) {
        return;
      }
      if (*(int *)(*param_3 + 0x18) == 0) {
        return;
      }
      uVar6 = 0;
      do {
        if (*(uint *)(*(int *)(*param_3 + 0x18) + 0xc) <= uVar6) {
          return;
        }
        iVar1 = func_0x0c434c78(*(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(*(int *)(*param_3 + 0x18) + 0x10) +
                                                   uVar6 * 4) + 0xc) + 0x10),0x2c748aca);
        if ((iVar1 == 0) &&
           (iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(*param_3 + 0x18) + 0x10) + uVar6 * 4) + 0x18
                            ), *(int *)(iVar1 + 0xc) != 0)) {
          iVar3 = func_0x0c434888(**(undefined4 **)(iVar1 + 0x10));
          if (iVar3 == 0) {
            uVar5 = 0x578;
            uVar4 = 0x2c70d66a;
            goto LAB_0c361e64;
          }
          if (*(int *)(param_1 + 0x10) != 0) {
            FUN_0c070790();
            *(undefined4 *)(param_1 + 0x10) = 0;
          }
          iVar2 = FUN_0c071170(iVar3 + 1);
          *(int *)(param_1 + 0x10) = iVar2;
          if (iVar2 == 0) {
            uVar5 = 0x584;
            uVar4 = 0x2c70d69e;
            goto LAB_0c361e64;
          }
          func_0x0c4349f0(iVar2,**(undefined4 **)(iVar1 + 0x10),iVar3);
          *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar3) = 0;
        }
        uVar6 = uVar6 + 1;
      } while( true );
    }
    uVar5 = 0x569;
  }
  else {
    uVar5 = 0x564;
  }
  uVar4 = 0x2c70d63b;
LAB_0c361e64:
  FUN_0c35e5e0(3,uVar4,0x2c70d630,uVar5);
  return;
}


