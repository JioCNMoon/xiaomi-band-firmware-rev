// tv_watchface_page_update @ 0xc181a6a  (thumb)

byte * tv_watchface_page_update
                 (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 uStack_24;
  
  pbVar5 = (byte *)0x0;
  piVar6 = (int *)param_1[0xd];
  uStack_24 = param_2;
  while (param_1 + 0xe != piVar6) {
    uVar2 = func_0x0c434888(param_3);
    pbVar8 = (byte *)piVar6[4];
    if ((*pbVar8 & 1) == 0) {
      uVar4 = (uint)(*pbVar8 >> 1);
    }
    else {
      uVar4 = *(uint *)(pbVar8 + 4);
    }
    if ((uVar4 == uVar2) && (iVar3 = func_0x0c4593c0(pbVar8), iVar3 == 0)) {
      pbVar5 = pbVar8;
    }
    piVar1 = (int *)piVar6[1];
    piVar7 = piVar6;
    if ((int *)piVar6[1] == (int *)0x0) {
      do {
        piVar6 = (int *)piVar7[2];
        bVar9 = piVar7 != (int *)*piVar6;
        piVar7 = piVar6;
      } while (bVar9);
    }
    else {
      do {
        piVar6 = piVar1;
        piVar1 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
    }
  }
  if ((pbVar5 != (byte *)0x0) ||
     (pbVar5 = (byte *)(**(code **)(*param_1 + 0x54))(param_1), pbVar5 != (byte *)0x0)) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(pbVar5 + 0xc);
    }
    piVar6 = (int *)set_scroll_bar(pbVar5 + 0x6c,&uStack_24);
    pbVar5 = (byte *)(*piVar6 + 1);
    *piVar6 = (int)pbVar5;
    if (pbVar5 != (byte *)0x0) {
      pbVar5 = (byte *)0x1;
    }
  }
  return pbVar5;
}


