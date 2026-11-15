//  @ 0xc17dfa0  (thumb)

uint FUN_0c17dfa0(undefined4 param_1)

{
  sbyte sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  undefined8 uVar8;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar9;
  uint uStack_28;
  int iStack_24;
  
  uVar9 = 0x1e;
  iVar2 = func_0x0c15235c();
  if (iVar2 == 0) {
    return 0;
  }
  sVar1 = *(sbyte *)(in_stack_00000008 + 0x2c66107f);
  uVar8 = func_0x0c1529e0(param_1,&uStack_28,*in_stack_00000004,in_stack_00000004[1],uVar9);
  if ((int)uVar8 != 0) {
    return 0;
  }
  iVar3 = 0;
  if (1 < in_stack_00000000) {
    iVar3 = func_0x0c152596(param_1,(int)((ulonglong)uVar8 >> 0x20),in_stack_00000004[2],
                            in_stack_00000004[3]);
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
  switch(in_stack_00000008) {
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
    uVar8 = func_0x0c485fe4();
    goto code_r0x0c17e08e;
  case 0x1c:
    if (iVar3 != 1) {
      func_0x0c14abc2(*(undefined4 *)(iVar4 + iVar2));
    }
    uVar8 = func_0x0c486028();
code_r0x0c17e08e:
    uVar5 = (uint)uVar8;
    uVar7 = (uint)((ulonglong)uVar8 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar7 && (uint)(uVar5 == 0) <= 0x7ff00000 - uVar7) {
code_r0x0c17e0e8:
      uVar5 = 0;
    }
    break;
  case 0x1d:
    uVar9 = *(undefined4 *)(iVar4 + iVar2 + 4);
    uVar8 = CONCAT44(uVar9,*(undefined4 *)(iVar4 + iVar2));
    if (iVar3 != 1) {
      uVar8 = func_0x0c14abca(*(undefined4 *)(iVar4 + iVar2),uVar9);
    }
    uVar5 = (uint)((ulonglong)uVar8 >> 0x20) & 0x7fffffff;
    if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((uint)uVar8 == 0)) {
      return (uint)uVar8;
    }
    goto code_r0x0c17e0e8;
  default:
    func_0x0c064b80();
    return 0;
  }
  return uVar5;
}


