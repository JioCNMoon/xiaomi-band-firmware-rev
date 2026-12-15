// FUN_0c6aea1c @ 0xc6aea1c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6aeb28: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6aeb2c) */

void FUN_0c6aea1c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bStack_19;
  
  if ((param_1 == (uint *)0x0) || (uVar3 = param_1[1], uVar3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54);
LAB_0c6aea68:
    return;
  }
  uVar2 = *param_1;
  if (0x100007 < uVar2) {
    return;
  }
  if (uVar2 < 0x100001) {
    if (uVar2 < 0x26) {
      if (uVar2 < 0x1c) {
        return;
      }
      if (-1 < (int)((0x287U >> (uVar2 - 0x1c & 0xff)) << 0x1f)) {
        return;
      }
      goto code_r0x0c6aeaa8;
    }
    if (uVar2 != 0x20001) {
      return;
    }
    iVar4 = uVar3 + 0x188;
  }
  else {
    switch(uVar2) {
    case 0x100001:
      iVar4 = uVar3 + 0x208;
      break;
    case 0x100002:
      uVar2 = (uint)(byte)param_1[2];
      iVar4 = uVar3 + 0x248;
      goto SUB_0c596508;
    case 0x100003:
    case 0x100006:
code_r0x0c6aeaa8:
      if (*(int *)(uVar3 + 0x15c) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(uVar3 + 0x15c) = 0;
      }
      iVar4 = (**(code **)(*(int *)(uVar3 + 0xd8) + 0x1c))();
      *(int *)(uVar3 + 0x158) = iVar4;
      if ((0 < iVar4) && (iVar4 = (**(code **)(*(int *)(uVar3 + 0xd8) + 0x20))(0), iVar4 != 0)) {
        iVar5 = *(int *)(uVar3 + 0x158) << 3;
        iVar1 = func_0x0c596660(iVar5);
        *(int *)(uVar3 + 0x15c) = iVar1;
        if (iVar1 != 0) {
          func_0x0c596958(iVar1,iVar4,iVar5);
        }
      }
      *(uint *)(uVar3 + 0x160) = *param_1;
      if (*param_1 == 0x100003) {
        uVar2 = param_1[2];
      }
      else {
        uVar2 = 0;
      }
      *(uint *)(uVar3 + 0x164) = uVar2;
      func_0x0c596140(uVar3 + 0x1c8,uVar3 + 0x158);
      bStack_19 = 0;
      (**(code **)(*(int *)(uVar3 + 0xd8) + 0x2c))(&bStack_19);
      uVar2 = (uint)bStack_19;
      iVar4 = uVar3 + 0x168;
      goto SUB_0c596508;
    default:
      goto LAB_0c6aea68;
    case 0x100005:
      iVar4 = uVar3 + 0x228;
      break;
    case 0x100007:
      iVar4 = uVar3 + 0x268;
    }
  }
  iVar1 = func_0x0c596428(iVar4);
  uVar2 = iVar1 + 1;
SUB_0c596508:
  (*(code *)0x1c065829)(iVar4,uVar2);
  return;
}


