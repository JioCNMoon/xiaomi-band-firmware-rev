// FUN_0c226ac8 @ 0xc226ac8  (thumb)

undefined4 FUN_0c226ac8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  
  puVar9 = &stack0xffffffe8;
  if (param_3 < 4) {
    if (param_3 < 1) {
LAB_0c226b4c:
      uVar1 = 0xc226b51;
      uVar8 = heapcheck();
      piVar4 = (int *)((ulonglong)uVar8 >> 0x20);
      iVar6 = (int)uVar8;
      uVar5 = *(uint *)(iVar6 + 0x28);
      *(uint *)(param_3 + 0x7c) = uVar5;
      uVar7 = uVar5 >> 0x10;
      if (iVar6 != 0) {
        addEventListener(0x200c98a4,&UNK_0c2e67d9);
        iVar2 = report_screen_on_count_power_event(0xa0);
        *piVar4 = iVar2;
        FUN_0c223994(iVar6,iVar2 + 0x18);
        iVar2 = *piVar4;
        *(undefined4 *)(iVar2 + 8) = 0;
        *(int *)(iVar2 + 0x18) = iVar2;
        iVar2 = *piVar4;
        *(int *)iVar2 = iVar2;
        *(int *)(iVar2 + 4) = iVar2;
        *(int *)(*piVar4 + 0xc) = iVar6;
        iVar6 = *piVar4;
        uVar3 = FUN_0c256890();
        *(undefined4 *)(iVar6 + 0x10) = uVar3;
        FUN_0c256abc(*(undefined4 *)(*piVar4 + 0x10),0xd,5,*piVar4,param_4,param_3,uVar5,uVar7,
                     puVar9,uVar1);
        FUN_0c256abc(*(undefined4 *)(*piVar4 + 0x10),6,5);
        return 0;
      }
      return 0xffffffea;
    }
    if (param_5 == 0) {
      param_5 = report_screen_on_count_power_event(0x94);
      uVar1 = *(undefined4 *)(param_4 + 0xc);
      *(undefined4 *)(param_5 + 0x8c) = param_2;
      FUN_0c21c7dc(uVar1,param_5,param_2);
      uVar1 = *(undefined4 *)(param_4 + 0xc);
      *(int *)(param_5 + 0x90) = param_4;
      *(int *)param_5 = param_5;
      *(undefined4 *)(param_5 + 4) = uVar1;
    }
    FUN_0c259280(*(undefined4 *)(param_4 + 0x10),param_2,param_5);
    if ((param_3 != 1) && (param_3 != 2)) {
      param_3 = 3;
    }
    FUN_0c21c8b8(param_5,param_3,&UNK_0c2e6a85);
  }
  else {
    if (param_3 != 4) goto LAB_0c226b4c;
    if (param_5 != 0) {
      FUN_0c21c868(param_5);
      FUN_0c21b874(param_5,&UNK_0c2e67e5);
      FUN_0c259280(*(undefined4 *)(param_4 + 0x10),param_2,0);
      return 0;
    }
  }
  return 0;
}


