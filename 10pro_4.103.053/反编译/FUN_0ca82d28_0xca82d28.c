// FUN_0ca82d28 @ 0xca82d28  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca82d28(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    switch(*(undefined1 *)(*param_1 + 4)) {
    case 3:
      FUN_0ca838d0();
      iVar1 = param_1[1];
      break;
    case 4:
      FUN_0ca8c034();
      iVar1 = param_1[1];
      break;
    case 5:
    case 6:
      FUN_0ca8d438();
      iVar1 = param_1[1];
      break;
    case 7:
    case 8:
      FUN_0ca8ef94();
      FUN_0ca57f88(param_1[1]);
      goto LAB_0ca82d5c;
    case 9:
      FUN_0ca88310();
      iVar1 = param_1[1];
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      FUN_0ca8e98c();
      iVar1 = param_1[1];
    }
    FUN_0ca57f88(iVar1);
  }
LAB_0ca82d5c:
  if (param_1[2] != 0) {
    FUN_0ca87d4c(param_1[2],(uint)*(byte *)(*param_1 + 6) << 1);
    FUN_0ca57f88(param_1[2]);
  }
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2ce37898)(param_1,0,0xc);
  return;
}


