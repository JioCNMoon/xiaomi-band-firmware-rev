// FUN_0c70d4fc @ 0xc70d4fc  (thumb)

int FUN_0c70d4fc(undefined4 *param_1,uint *param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bStack_19;
  
  if (param_1[2] == 0) {
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      iVar1 = 0x2cc205d4;
    }
    param_1[3] = iVar1;
  }
  else {
    iVar1 = (*(code *)*param_1)(param_1,&bStack_19,1);
    if (iVar1 != 0) {
      iVar4 = param_1[2] + -1;
      uVar6 = (uint)bStack_19;
      param_1[2] = iVar4;
      if ((char)bStack_19 < '\0') {
        uVar5 = 7;
        uVar6 = uVar6 & 0x7f;
        do {
          if (iVar4 == 0) {
            iVar1 = param_1[3];
            if (iVar1 == 0) {
              iVar1 = 0x2cc205d4;
            }
            param_1[3] = iVar1;
            return 0;
          }
          iVar4 = (*(code *)*param_1)(param_1,&bStack_19,1);
          if (iVar4 == 0) {
            iVar1 = param_1[3];
            if (iVar1 == 0) {
              iVar1 = 0x2cc205e4;
            }
            param_1[3] = iVar1;
            return 0;
          }
          uVar3 = (uint)bStack_19;
          iVar4 = param_1[2] + -1;
          param_1[2] = iVar4;
          if (uVar5 < 0x20) {
            uVar6 = uVar6 | (uVar3 & 0x7f) << (uVar5 & 0xff);
          }
          else {
            if (uVar5 < 0x3f) {
              uVar2 = 0xff;
            }
            else {
              uVar2 = 1;
            }
            if (((bStack_19 & 0x7f) != 0) && ((-1 < (int)uVar6 || (uVar3 != uVar2))))
            goto LAB_0c70d58e;
          }
          uVar5 = uVar5 + 7;
        } while ((int)(uVar3 << 0x18) < 0);
        if ((uVar5 == 0x23) && ((bStack_19 & 0x70) != 0)) {
LAB_0c70d58e:
          iVar1 = param_1[3];
          if (iVar1 == 0) {
            iVar1 = 0x2cc205f0;
          }
          param_1[3] = iVar1;
          return 0;
        }
      }
      *param_2 = uVar6;
      return iVar1;
    }
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
    param_1[3] = iVar1;
    if (param_1[2] != 0) {
      return 0;
    }
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 1;
  }
  return 0;
}


