// FUN_0c29ac08 @ 0xc29ac08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29ac08(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  
  iVar1 = *_FUN_0c29aca4;
  if (iVar1 != 0) {
    if (param_3 == 0) {
      iVar6 = iVar1 + 4;
    }
    else {
      iVar6 = iVar1 + 0x24;
    }
    cVar5 = *(char *)(iVar6 + 0x1c);
    if ((cVar5 != '\0') || (*(char *)(iVar1 + 2) != '\0')) {
      if (*(char *)(iVar6 + 0x1d) == '\0') {
        if (cVar5 == '\x01') {
          cVar5 = *(char *)(iVar6 + 0x1e);
          uVar4 = *(undefined4 *)(iVar6 + 0x18);
          if (cVar5 == '\0') {
            uVar3 = 0x2c6cb94e;
            uVar2 = 0x2c6cb968;
          }
          else {
            uVar3 = 0x2c6cb94a;
            uVar2 = 0x2c6cb964;
          }
LAB_0c29ac44:
          uVar2 = FUN_0c0645fa(uVar2,uVar3,uVar4,cVar5,param_4);
          check_support_language(param_1,uVar2,*(undefined4 *)(iVar6 + 0x18));
          return;
        }
        if (cVar5 != '\x02') {
          if (cVar5 != '\x03') {
            return;
          }
          uVar4 = *(undefined4 *)(iVar6 + 0x18);
          uVar3 = 0x2c6cb98e;
          uVar2 = 0x2c6cb9a5;
          goto LAB_0c29ac44;
        }
      }
      else {
        if (*(char *)(iVar6 + 0x1d) != '\x01') {
          return;
        }
        if ((uint)((param_2 + 0x2d) * 0x15180 + *(int *)(iVar1 + 0x4c)) < *(uint *)(iVar1 + 0x48))
        goto LAB_0c29ac14;
        if (cVar5 == '\x01') {
          uVar4 = *(undefined4 *)(iVar6 + 0x18);
          uVar3 = 0x2c6cb9bb;
          uVar2 = 0x2c6cb9d6;
          goto LAB_0c29ac44;
        }
        if (cVar5 != '\x02') {
          if (cVar5 != '\x03') {
            return;
          }
          uVar4 = *(undefined4 *)(iVar6 + 0x18);
          uVar3 = 0x2c6cb9f0;
          uVar2 = 0x2c6cba08;
          goto LAB_0c29ac44;
        }
      }
      uVar2 = 0x2c6cb97d;
      goto LAB_0c29ac16;
    }
  }
LAB_0c29ac14:
  uVar2 = 0x2c6cb937;
LAB_0c29ac16:
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(param_1,uVar2);
  return;
}


