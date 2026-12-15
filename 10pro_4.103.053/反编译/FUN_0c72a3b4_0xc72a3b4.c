// FUN_0c72a3b4 @ 0xc72a3b4  (thumb)

void FUN_0c72a3b4(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_90 [128];
  
  if (param_2 == (char *)0x0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x114);
  func_0x0c596e18(auStack_90,0,0x80);
  uVar1 = FUN_0ca41974(0x2cc82358);
  FUN_0ca46938(auStack_90,0x80,0x2cc823b8,uVar1,*(undefined4 *)(iVar2 + 8),
               *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
               *(undefined4 *)(iVar2 + 0x14));
  func_0x0c595c20(*(undefined4 *)(param_2 + 8),auStack_90);
  switch(param_2[0x14]) {
  case '\0':
    if (*(int *)(iVar2 + 8) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x10) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 4);
    param_2[0x14] = '\x01';
    break;
  case '\x01':
    if ((((*(int *)(iVar2 + 8) == 0) && (*(int *)(iVar2 + 0xc) == 0)) &&
        (*(int *)(iVar2 + 0x10) == 0)) && (*(int *)(iVar2 + 0x14) == 0)) {
      return;
    }
    iVar2 = *(int *)(param_2 + 4);
    param_2[0x14] = '\x02';
    break;
  case '\x02':
    if (((*(int *)(iVar2 + 8) == 0) && (*(int *)(iVar2 + 0xc) == 0)) &&
       ((*(int *)(iVar2 + 0x10) == 0 && (*(int *)(iVar2 + 0x14) == 0)))) {
      return;
    }
    iVar2 = *(int *)(param_2 + 4);
    param_2[0x14] = '\x04';
    break;
  default:
    goto LAB_0c72a438;
  case '\x04':
    if (*(int *)(iVar2 + 8) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x10) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 4);
    param_2[0x14] = '\x05';
    break;
  case '\x05':
    if (*(int *)(iVar2 + 8) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x10) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 4);
    param_2[0x14] = '\a';
    break;
  case '\a':
    if ((((*(int *)(iVar2 + 8) != 0) && (*(int *)(iVar2 + 0xc) != 0)) &&
        (*(int *)(iVar2 + 0x10) != 0)) && ((*(int *)(iVar2 + 0x14) != 0 && (*param_2 == '\0')))) {
      *param_2 = '\x01';
      (**(code **)(*(int *)(param_2 + 0x18) + 0xc))(*(int *)(param_2 + 0x18),0x10b);
      FUN_0c72c460(8);
    }
    goto LAB_0c72a438;
  }
  if (iVar2 != 0) {
    FUN_0c8ee588();
    param_2[4] = '\0';
    param_2[5] = '\0';
    param_2[6] = '\0';
    param_2[7] = '\0';
  }
  func_0x0c596470(*(undefined4 *)(param_2 + 0xc));
  func_0x0c596148(*(undefined4 *)(param_2 + 0xc));
LAB_0c72a438:
  return;
}


