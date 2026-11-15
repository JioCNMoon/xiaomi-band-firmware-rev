// call_type_run @ 0xc12b89c  (thumb)

uint call_type_run(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_4 + 0x124);
  if (*(int *)(iVar4 + 8) == 0 && *(int *)(iVar4 + 0xc) == 0) {
    uVar6 = 0;
  }
  else {
    uVar5 = param_3 * param_2;
    *(byte *)(param_4 + 0x12e) =
         *(byte *)(param_4 + 0x12e) & 0xfd | (*(char *)(iVar4 + 0x1a0) == '\x01') << 1;
    uVar3 = *(uint *)(param_4 + 0x200);
    iVar1 = *(int *)(param_4 + 0x204);
    uVar2 = *(uint *)(iVar4 + 8);
    iVar7 = *(int *)(iVar4 + 0xc);
    if ((((uVar3 == 0 && iVar1 == 0) || ((int)(uint)(uVar3 < uVar5) <= iVar1)) ||
        (uVar6 = uVar3,
        (int)((iVar1 - iVar7) - (uint)(uVar3 < uVar2)) < 0 ==
        (SBORROW4(iVar1,iVar7) != SBORROW4(iVar1 - iVar7,(uint)(uVar3 < uVar2))))) &&
       (uVar3 = -(uint)(uVar5 < uVar2) - iVar7, uVar6 = uVar5, (int)(uint)(uVar5 < uVar2) <= -iVar7)
       ) {
      func_0x0c4349f0(param_1,*(undefined4 *)(iVar4 + 0x10),uVar2,uVar3,param_4);
      uVar6 = *(uint *)(iVar4 + 8);
      if (*(int *)(iVar4 + 0x198) == 0 && *(int *)(iVar4 + 0x19c) == 0) {
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar4 + 0xc) = 0;
      }
      else {
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 0x198);
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0x19c);
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 400);
        *(undefined4 *)(param_4 + 0xbd0) = *(undefined4 *)(iVar4 + 0x188);
        *(undefined4 *)(param_4 + 0xbd4) = *(undefined4 *)(iVar4 + 0x18c);
        *(char *)(iVar4 + 0x1a0) = *(char *)(iVar4 + 0x1a0) + '\x01';
        *(undefined4 *)(iVar4 + 0x198) = 0;
        *(undefined4 *)(iVar4 + 0x19c) = 0;
      }
    }
    else {
      func_0x0c4349f0(param_1,*(undefined4 *)(iVar4 + 0x10),uVar6,uVar3,param_4);
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
      uVar2 = *(uint *)(iVar4 + 8);
      *(uint *)(iVar4 + 8) = uVar2 - uVar6;
      *(uint *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) - (uint)(uVar2 < uVar6);
    }
  }
  return uVar6;
}


