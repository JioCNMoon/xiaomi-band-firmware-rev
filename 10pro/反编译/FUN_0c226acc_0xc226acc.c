// FUN_0c226acc @ 0xc226acc  (thumb)

undefined4 FUN_0c226acc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  int in_stack_00000018;
  
  iVar1 = in_stack_00000018;
  if (param_3 < 4) {
    if (param_3 < 1) {
LAB_0c226b4c:
      uVar2 = 0xc226b51;
      uVar8 = heapcheck();
      piVar5 = (int *)((ulonglong)uVar8 >> 0x20);
      iVar1 = (int)uVar8;
      uVar6 = *(uint *)(iVar1 + 0x28);
      *(uint *)(param_3 + 0x7c) = uVar6;
      uVar7 = uVar6 >> 0x10;
      if (iVar1 != 0) {
        addEventListener(0x200c98a4,&UNK_0c2e67d9);
        iVar3 = report_screen_on_count_power_event(0xa0);
        *piVar5 = iVar3;
        FUN_0c223994(iVar1,iVar3 + 0x18);
        iVar3 = *piVar5;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(int *)(iVar3 + 0x18) = iVar3;
        iVar3 = *piVar5;
        *(int *)iVar3 = iVar3;
        *(int *)(iVar3 + 4) = iVar3;
        *(int *)(*piVar5 + 0xc) = iVar1;
        iVar1 = *piVar5;
        uVar4 = FUN_0c256890();
        *(undefined4 *)(iVar1 + 0x10) = uVar4;
        FUN_0c256abc(*(undefined4 *)(*piVar5 + 0x10),0xd,5,*piVar5,param_4,param_3,uVar6,uVar7,
                     register0x00000054,uVar2);
        FUN_0c256abc(*(undefined4 *)(*piVar5 + 0x10),6,5);
        return 0;
      }
      return 0xffffffea;
    }
    if (in_stack_00000018 == 0) {
      iVar1 = report_screen_on_count_power_event(0x94);
      uVar2 = *(undefined4 *)(param_4 + 0xc);
      *(undefined4 *)(iVar1 + 0x8c) = param_2;
      FUN_0c21c7dc(uVar2,iVar1,param_2);
      uVar2 = *(undefined4 *)(param_4 + 0xc);
      *(int *)(iVar1 + 0x90) = param_4;
      *(int *)iVar1 = iVar1;
      *(undefined4 *)(iVar1 + 4) = uVar2;
    }
    FUN_0c259280(*(undefined4 *)(param_4 + 0x10),param_2,iVar1);
    if ((param_3 != 1) && (param_3 != 2)) {
      param_3 = 3;
    }
    FUN_0c21c8b8(iVar1,param_3,&UNK_0c2e6a85);
  }
  else {
    if (param_3 != 4) goto LAB_0c226b4c;
    if (in_stack_00000018 != 0) {
      FUN_0c21c868(in_stack_00000018);
      FUN_0c21b874(iVar1,&UNK_0c2e67e5);
      FUN_0c259280(*(undefined4 *)(param_4 + 0x10),param_2,0);
      return 0;
    }
  }
  return 0;
}


