// hidd_get_report_cb_2 @ 0xc2e257c  (thumb)

undefined4 hidd_get_report_cb_2(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_1;
  pcVar3 = *(code **)(*(int *)(iVar2 + 0x1e8) + 4);
  if (pcVar3 != (code *)0x0) {
    uVar1 = (*pcVar3)(*(undefined4 *)(iVar2 + 100),param_1,*(undefined4 *)(iVar2 + 0x1a4),0xc2e2569,
                      0,iVar2);
    return uVar1;
  }
  return 7;
}


