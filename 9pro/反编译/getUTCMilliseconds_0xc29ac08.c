// getUTCMilliseconds @ 0xc29ac08  (thumb)

void getUTCMilliseconds(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  
  if (iRam200cf018 != 0) {
    if (param_3 == 0) {
      iVar5 = iRam200cf018 + 4;
    }
    else {
      iVar5 = iRam200cf018 + 0x24;
    }
    cVar4 = *(char *)(iVar5 + 0x1c);
    if ((cVar4 != '\0') || (*(char *)(iRam200cf018 + 2) != '\0')) {
      if (*(char *)(iVar5 + 0x1d) == '\0') {
        if (cVar4 == '\x01') {
          cVar4 = *(char *)(iVar5 + 0x1e);
          uVar3 = *(undefined4 *)(iVar5 + 0x18);
          if (cVar4 == '\0') {
            uVar2 = 0x2c6cb94e;
            uVar1 = 0x2c6cb968;
          }
          else {
            uVar2 = 0x2c6cb94a;
            uVar1 = 0x2c6cb964;
          }
LAB_0c29ac44:
          uVar1 = func_0x0c0645fa(uVar1,uVar2,uVar3,cVar4,param_4);
          func_0x0c1e4450(param_1,uVar1,*(undefined4 *)(iVar5 + 0x18));
          return;
        }
        if (cVar4 != '\x02') {
          if (cVar4 != '\x03') {
            return;
          }
          uVar3 = *(undefined4 *)(iVar5 + 0x18);
          uVar2 = 0x2c6cb98e;
          uVar1 = 0x2c6cb9a5;
          goto LAB_0c29ac44;
        }
      }
      else {
        if (*(char *)(iVar5 + 0x1d) != '\x01') {
          return;
        }
        if ((uint)((param_2 + 0x2d) * 0x15180 + *(int *)(iRam200cf018 + 0x4c)) <
            *(uint *)(iRam200cf018 + 0x48)) goto LAB_0c29ac14;
        if (cVar4 == '\x01') {
          uVar3 = *(undefined4 *)(iVar5 + 0x18);
          uVar2 = 0x2c6cb9bb;
          uVar1 = 0x2c6cb9d6;
          goto LAB_0c29ac44;
        }
        if (cVar4 != '\x02') {
          if (cVar4 != '\x03') {
            return;
          }
          uVar3 = *(undefined4 *)(iVar5 + 0x18);
          uVar2 = 0x2c6cb9f0;
          uVar1 = 0x2c6cba08;
          goto LAB_0c29ac44;
        }
      }
      uVar1 = 0x2c6cb97d;
      goto LAB_0c29ac16;
    }
  }
LAB_0c29ac14:
  uVar1 = 0x2c6cb937;
LAB_0c29ac16:
  uVar1 = func_0x0c0645e0(uVar1);
  func_0x0c1e3e08(param_1,uVar1);
  return;
}


