// FUN_0c2be81c @ 0xc2be81c  (thumb)

uint FUN_0c2be81c(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_7c;
  undefined1 auStack_74 [108];
  
  uVar2 = *(undefined4 *)(*param_1 + 8);
  iVar1 = FUN_0c1261bc(auStack_74);
  uStack_7c = (uint)(iVar1 == 0);
  if (uStack_7c != 0) {
    *(undefined1 **)(*param_1 + 8) = auStack_74;
    uStack_7c = (*param_2)(param_3);
  }
  *(undefined4 *)(*param_1 + 8) = uVar2;
  if (uStack_7c != 0) {
    return uStack_7c;
  }
  FUN_0c2bddc8(param_1);
  return 0;
}


