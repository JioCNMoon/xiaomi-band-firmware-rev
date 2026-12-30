// FUN_0c319b98 @ 0xc319b98  (thumb)

void FUN_0c319b98(int param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 auStack_34 [8];
  
  if (param_3 < 9) {
    FUN_0c31916e(param_1,*(undefined1 *)(param_2 + 1),0);
  }
  else {
    uVar1 = *(undefined2 *)(param_2 + 4);
    iVar5 = param_3 - 8;
    if ((int)(param_3 << 0x1f) < 0) {
      iVar5 = param_3 - 9;
    }
    uVar8 = (uint)(iVar5 * 0x800000) >> 0x18;
    puVar2 = (undefined4 *)FUN_0c316e98(uVar1,3);
    if (puVar2 == (undefined4 *)0x0) {
      iVar5 = 2;
    }
    else {
      iVar5 = 0;
      iVar4 = param_2;
      puVar6 = auStack_34;
      for (uVar9 = 0; (uVar9 & 0xff) < uVar8; uVar9 = uVar9 + 1) {
        *puVar6 = *(undefined2 *)(iVar4 + 0xc);
        iVar3 = FUN_0c3190f0(param_1);
        if (iVar3 != 0) {
          if (*(char *)(iVar3 + 0x79) == *(char *)(param_2 + 1)) {
            return;
          }
          iVar5 = 10;
          *puVar6 = 0;
        }
        if ((uVar8 - 1 == uVar9) && (iVar5 == 10)) goto LAB_0c319c92;
        puVar6 = puVar6 + 1;
        iVar4 = iVar4 + 2;
      }
      if ((*(byte *)(param_1 + 0x2b) & 1) == 0) {
        uVar7 = 0x83;
      }
      else {
        uVar7 = 2;
      }
      iVar5 = FUN_0c318cc4(param_1,param_2,0,*puVar2,uVar1,uVar7,uVar8,auStack_34);
      if (((0x3f < *(ushort *)(iVar5 + 0x60)) &&
          ((ushort)(*(short *)(iVar5 + 0x6a) - 0x40U) < 0xffbe)) && (*(short *)(iVar5 + 0x68) != 0))
      {
        FUN_0c316170(*(undefined4 *)(param_1 + 8),0x8000);
        FUN_0c3198d0(iVar5);
        return;
      }
      iVar5 = 0xc;
    }
LAB_0c319c92:
    check_update(param_1,0,auStack_34,uVar8,*(undefined1 *)(param_2 + 1),iVar5);
  }
  return;
}


