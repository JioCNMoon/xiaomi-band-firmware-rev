// FUN_0cabb2cc @ 0xcabb2cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cabb2cc(undefined4 param_1,char *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  char cStack_48;
  char cStack_47;
  char cStack_44;
  char cStack_43;
  char cStack_40;
  undefined1 uStack_3f;
  
  iVar2 = FUN_0cab2c14();
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    FUN_0c1e805c(0x2cd0c1ac,0x2ce46ec8,param_1);
    return 0xffffffff;
  }
  cStack_40 = *param_2;
  iVar2 = *(int *)(iVar2 + 0x274);
  if (cStack_40 != '\x02') {
    return 0xffffffff;
  }
  if (param_2[1] != '\x13') {
    if (param_2[1] != '\x14') {
      return 0xffffffff;
    }
    if (param_2[0x10] == '\x01') {
      iVar9 = iVar2 + 0x18;
      cVar7 = '\x03';
      iVar10 = 1;
    }
    else {
      if (param_2[0x10] != '\x02') {
        return 0xffffffff;
      }
      iVar10 = 0;
      cVar7 = '\x02';
      iVar9 = iVar2;
    }
    cVar8 = param_2[0x11];
    cStack_48 = '\x05' - cVar8;
    cStack_47 = cVar7;
    if ((code *)*_FUN_0cabb490 != (code *)0x0) {
      (*(code *)*_FUN_0cabb490)(*(undefined2 *)(iVar2 + 0x48),&cStack_48);
      cVar8 = param_2[0x11];
    }
    uVar3 = FUN_0caaf2b4(0x2cd0745c);
    if (3 < uVar3) {
      uVar5 = 0x2cbc3530;
      uVar6 = 0x2cbe53a4;
      if (cVar8 != '\0') {
        uVar5 = 0x2cd6fa30;
      }
      if (cVar7 == '\x02') {
        uVar6 = 0x2ccc9b40;
      }
      FUN_0c1e805c(0x2cd0c1d0,uVar5,uVar6);
    }
    cStack_44 = cVar7;
    cStack_43 = cVar8;
    FUN_0cab2c38(0xcabb111,&cStack_44);
    FUN_0ca46938(&cStack_40,0x20,0x2cbe8de4,*(undefined4 *)(iVar10 * 4 + 0x2ce46edc));
    iVar2 = FUN_0c1e76d4(&cStack_40,iVar9,0x18);
    if (iVar2 != 0) {
      iVar2 = 3;
    }
    cStack_40 = (char)iVar2;
    iVar2 = FUN_0c914ed4(0x20);
    if (iVar2 != 0) {
      uVar1 = FUN_0caaa94c(*param_2,param_2[1],&cStack_40,iVar2,0x20);
      iVar10 = FUN_0cab3534(param_1,iVar2,uVar1,0,0);
      FUN_0c914ef4(iVar2);
      if (iVar10 == 0) {
        return 0;
      }
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_0caaf2b4(0x2cd0745c);
  if (uVar3 < 4) {
    if (iVar2 == 0) {
LAB_0cabb46c:
      uStack_3f = 0;
      goto LAB_0cabb3c2;
    }
  }
  else {
    if (iVar2 == 0) {
      FUN_0c1e805c(0x2cd0c1ec,0x2ccc9b40,0x2cbddc88);
      goto LAB_0cabb46c;
    }
    if (*(char *)(iVar2 + 0x17) == '\0') {
      FUN_0c1e805c(0x2cd0c1ec,0x2ccc9b40,0x2cbddc88);
    }
    else {
      FUN_0c1e805c(0x2cd0c1ec,0x2ccc9b40,0x2cbddc80);
    }
  }
  uStack_3f = *(undefined1 *)(iVar2 + 0x17);
LAB_0cabb3c2:
  puVar4 = (undefined2 *)FUN_0c914ed4(0xa0);
  if (puVar4 != (undefined2 *)0x0) {
    *(char **)(puVar4 + 6) = &cStack_40;
    *puVar4 = 0x15;
    puVar4[4] = 1;
    iVar2 = FUN_0c914ed4(0x20);
    if (iVar2 == 0) {
      FUN_0c914ef4(puVar4);
    }
    else {
      uVar1 = FUN_0caaa7c8(param_2[1],puVar4,iVar2,0x20);
      iVar10 = FUN_0cab3534(param_1,iVar2,uVar1,0,0);
      FUN_0c914ef4(iVar2);
      FUN_0c914ef4(puVar4);
      if (iVar10 == 0) {
        return 0;
      }
    }
  }
  return 0xffffffff;
}


