// load_font_slot_from_file @ 0xc181b0a  (thumb)

int load_font_slot_from_file(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 uStack_24;
  
  pbVar7 = (byte *)0x0;
  piVar5 = *(int **)(param_1 + 0x34);
  uStack_24 = param_2;
  while (piVar5 != (int *)(param_1 + 0x38)) {
    uVar3 = func_0x0c434888(param_3);
    pbVar8 = (byte *)piVar5[4];
    if ((*pbVar8 & 1) == 0) {
      uVar4 = (uint)(*pbVar8 >> 1);
    }
    else {
      uVar4 = *(uint *)(pbVar8 + 4);
    }
    if ((uVar4 == uVar3) && (iVar2 = func_0x0c4593c0(pbVar8,param_3), iVar2 == 0)) {
      pbVar7 = pbVar8;
    }
    piVar1 = (int *)piVar5[1];
    piVar6 = piVar5;
    if ((int *)piVar5[1] == (int *)0x0) {
      do {
        piVar5 = (int *)piVar6[2];
        bVar9 = piVar6 != (int *)*piVar5;
        piVar6 = piVar5;
      } while (bVar9);
    }
    else {
      do {
        piVar5 = piVar1;
        piVar1 = (int *)*piVar5;
      } while ((int *)*piVar5 != (int *)0x0);
    }
  }
  if (pbVar7 == (byte *)0x0) {
LAB_0c181b26:
    iVar2 = 0;
  }
  else {
    if (param_4 == 0) {
      piVar5 = (int *)set_scroll_bar(pbVar7 + 0x6c,&uStack_24);
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      if (0 < iVar2 + -1) goto LAB_0c181b26;
    }
    iVar2 = func_0x0c187854(pbVar7 + 0x6c,&uStack_24);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}


