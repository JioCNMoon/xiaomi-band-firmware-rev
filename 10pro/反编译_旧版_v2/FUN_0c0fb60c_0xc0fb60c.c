// FUN_0c0fb60c @ 0xc0fb60c  (FUN_0c3a2658)

uint FUN_0c0fb60c(int param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 in_d7;
  
  iVar5 = *(int *)(param_1 + 0x18);
  *param_2 = in_d7;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(iVar5 + 0xa0);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(iVar5 + 0xa4);
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(iVar5 + 0xa4);
  *(undefined4 *)((int)param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar5 + 0xa4);
  *(undefined4 *)((int)param_2 + 0x24) = 0;
  uVar1 = func_0x0c12693c(iVar5);
  if (-1 < (int)uVar1) {
    uVar2 = func_0x0c105964(iVar5 + 0xd0);
    uVar1 = uVar2;
    switch(uVar2) {
    case 0xffffffac:
      uVar1 = 0xfffffff2;
      break;
    default:
      if (0 < (int)uVar2) {
        uVar4 = *(uint *)(param_2 + 3);
        uVar1 = 0;
        uVar3 = *(uint *)(param_2 + 4);
        *(uint *)(param_2 + 3) = uVar4 - uVar2;
        *(uint *)(param_2 + 4) = uVar3 - uVar2;
        *(uint *)((int)param_2 + 0x1c) =
             (*(int *)((int)param_2 + 0x1c) - ((int)uVar2 >> 0x1f)) - (uint)(uVar4 < uVar2);
        *(uint *)((int)param_2 + 0x24) =
             (*(int *)((int)param_2 + 0x24) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
      }
      break;
    case 0xffffffc3:
    case 0xffffffd9:
    case 0xffffffdc:
    case 0xffffffe4:
    case 0xffffffe5:
    case 0xffffffea:
    case 0xffffffeb:
    case 0xffffffec:
    case 0xffffffef:
    case 0xfffffff4:
    case 0xfffffff7:
    case 0xfffffffb:
    case 0xfffffffe:
      break;
    }
    func_0x0c12697c(iVar5);
  }
  return uVar1;
}


