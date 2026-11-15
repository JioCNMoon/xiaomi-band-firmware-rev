//  @ 0xc17df5c  (thumb)

uint FUN_0c17df5c(undefined1 *param_1,int param_2,undefined2 *param_3,undefined2 param_4,int param_5
                 ,undefined4 *param_6,int param_7)

{
  sbyte sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r5;
  undefined8 uVar9;
  uint uStack_28;
  int iStack_24;
  int iStack_1c;
  
  iStack_1c = (int)param_3 >> 2;
  if (param_2 == 0) {
    uRam00000002 = (undefined2)unaff_r5;
    uRam00000000 = param_4;
    *param_3 = uRam00000002;
    *(undefined2 *)(param_1 + 2) = uRam00000002;
    *(undefined2 *)(unaff_r5 + 4) = uRam00000002;
    param_1 = &stack0x000002ec;
  }
  iVar2 = func_0x0c15235c();
  if (iVar2 == 0) {
    return 0;
  }
  sVar1 = *(sbyte *)(param_7 + 0x2c66107f);
  uVar9 = func_0x0c1529e0(param_1,&uStack_28,*param_6,param_6[1]);
  if ((int)uVar9 != 0) {
    return 0;
  }
  iVar3 = 0;
  if (1 < param_5) {
    iVar3 = func_0x0c152596(param_1,(int)((ulonglong)uVar9 >> 0x20),param_6[2],param_6[3]);
  }
  iVar4 = *(int *)(*(int *)(iVar2 + 0xc) + 0x28);
  if (*(char *)(iVar4 + 4) != '\0') {
    uVar5 = FUN_0c17afc4(param_1);
    return uVar5;
  }
  uVar5 = 1 << sVar1;
  if ((uint)(uVar5 + uStack_28 <= *(uint *)(iVar2 + 0x14)) <=
      -(iStack_24 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uStack_28))) {
    uVar5 = func_0x0c14d9ea(param_1,0x2c665838);
    return uVar5;
  }
  iVar4 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(iVar2 + 0x10) + uStack_28;
  switch(param_7) {
  case 0x16:
    uVar5 = (uint)*(char *)(iVar4 + iVar2);
    break;
  case 0x17:
    uVar5 = (uint)*(byte *)(iVar4 + iVar2);
    break;
  case 0x18:
    uVar6 = *(ushort *)(iVar4 + iVar2);
    if (iVar3 != 1) {
      uVar6 = (ushort)((uVar6 & 0xff) << 8) | uVar6 >> 8;
    }
    uVar5 = (uint)(short)uVar6;
    break;
  case 0x19:
    uVar5 = (uint)*(ushort *)(iVar4 + iVar2);
    if (iVar3 != 1) {
      uVar5 = (uVar5 & 0xff) << 8 | (uint)(*(ushort *)(iVar4 + iVar2) >> 8);
    }
    break;
  case 0x1a:
    uVar5 = *(uint *)(iVar4 + iVar2);
    if (iVar3 != 1) {
      uVar5 = func_0x0c14abc2(uVar5);
    }
    break;
  case 0x1b:
    uVar5 = *(uint *)(iVar4 + iVar2);
    if (iVar3 != 1) {
      uVar5 = func_0x0c14abc2();
    }
    if (-1 < (int)uVar5) {
      return uVar5;
    }
    uVar9 = func_0x0c485fe4();
    goto code_r0x0c17e08e;
  case 0x1c:
    if (iVar3 != 1) {
      func_0x0c14abc2(*(undefined4 *)(iVar4 + iVar2));
    }
    uVar9 = func_0x0c486028();
code_r0x0c17e08e:
    uVar5 = (uint)uVar9;
    uVar7 = (uint)((ulonglong)uVar9 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar7 && (uint)(uVar5 == 0) <= 0x7ff00000 - uVar7) {
code_r0x0c17e0e8:
      uVar5 = 0;
    }
    break;
  case 0x1d:
    uVar8 = *(undefined4 *)(iVar4 + iVar2 + 4);
    uVar9 = CONCAT44(uVar8,*(undefined4 *)(iVar4 + iVar2));
    if (iVar3 != 1) {
      uVar9 = func_0x0c14abca(*(undefined4 *)(iVar4 + iVar2),uVar8);
    }
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20) & 0x7fffffff;
    if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((uint)uVar9 == 0)) {
      return (uint)uVar9;
    }
    goto code_r0x0c17e0e8;
  default:
    func_0x0c064b80();
    return 0;
  }
  return uVar5;
}


