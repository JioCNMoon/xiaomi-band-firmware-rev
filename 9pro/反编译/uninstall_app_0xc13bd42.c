// uninstall_app @ 0xc13bd42  (thumb)

void uninstall_app(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x208) != 0 || *(int *)(param_1 + 0x20c) != 0) {
    uVar2 = param_3 - *(uint *)(param_1 + 0x758);
    iVar4 = (param_4 - *(int *)(param_1 + 0x75c)) - (uint)(param_3 < *(uint *)(param_1 + 0x758));
    if (((int)((0x20c49b - iVar4) - (uint)(0xa5e353f6 < uVar2)) < 0 !=
         (SBORROW4(0x20c49b,iVar4) != SBORROW4(0x20c49b - iVar4,(uint)(0xa5e353f6 < uVar2)))) ||
       (((int)((iVar4 + 0x20c49c) - (uint)(uVar2 < 0x5a1cac0a)) < 0 ==
         (SBORROW4(iVar4,-0x20c49c) != SBORROW4(iVar4 + 0x20c49c,(uint)(uVar2 < 0x5a1cac0a))) &&
        (uVar1 = (param_7 - *(int *)(param_1 + 0x760)) / 1000,
        uVar3 = (uint)((ulonglong)uVar2 * 1000),
        (int)(uint)(uVar1 + uVar3 < 3000) <=
        (int)(iVar4 * 1000 + (int)((ulonglong)uVar2 * 1000 >> 0x20) +
             ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,uVar3)))))) {
      *(uint *)(param_1 + 0x758) = param_3;
      *(int *)(param_1 + 0x75c) = param_4;
      *(int *)(param_1 + 0x760) = param_7;
      *(undefined4 *)(param_1 + 0x764) = param_8;
      *(undefined4 *)(param_1 + 0x768) = *(undefined4 *)(param_1 + 0x698);
      *(undefined4 *)(param_1 + 0x76c) = *(undefined4 *)(param_1 + 0x69c);
    }
  }
  if (*(int *)(param_1 + 0x200) != 0 || *(int *)(param_1 + 0x204) != 0) {
    uVar2 = param_3 - *(uint *)(param_1 + 0x740);
    iVar4 = (param_4 - *(int *)(param_1 + 0x744)) - (uint)(param_3 < *(uint *)(param_1 + 0x740));
    if (((int)((0x20c49b - iVar4) - (uint)(0xa5e353f6 < uVar2)) < 0 !=
         (SBORROW4(0x20c49b,iVar4) != SBORROW4(0x20c49b - iVar4,(uint)(0xa5e353f6 < uVar2)))) ||
       (((int)((iVar4 + 0x20c49c) - (uint)(uVar2 < 0x5a1cac0a)) < 0 ==
         (SBORROW4(iVar4,-0x20c49c) != SBORROW4(iVar4 + 0x20c49c,(uint)(uVar2 < 0x5a1cac0a))) &&
        (uVar3 = (param_7 - *(int *)(param_1 + 0x748)) / 1000,
        uVar1 = (uint)((ulonglong)uVar2 * 1000),
        (int)(uint)(uVar3 + uVar1 < 3000) <=
        (int)(iVar4 * 1000 + (int)((ulonglong)uVar2 * 1000 >> 0x20) +
             ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar1)))))) {
      *(uint *)(param_1 + 0x740) = param_3;
      *(int *)(param_1 + 0x744) = param_4;
      *(int *)(param_1 + 0x748) = param_7;
      *(undefined4 *)(param_1 + 0x74c) = param_8;
      *(undefined4 *)(param_1 + 0x750) = *(undefined4 *)(param_1 + 0x6a0);
      *(undefined4 *)(param_1 + 0x754) = *(undefined4 *)(param_1 + 0x6a4);
    }
  }
  return;
}


