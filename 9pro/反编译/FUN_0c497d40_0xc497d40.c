// FUN_0c497d40 @ 0xc497d40  (thumb)

void FUN_0c497d40(undefined *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar4 = func_0x0c4349d0();
  iVar1 = iRam200e2940;
  iVar6 = -1;
  iVar8 = (int)param_1 * 0x20;
  *(undefined4 *)(iRam200e2940 + iVar8) = 0xffffffff;
  puVar3 = param_1;
  if ((param_2 == 1) || (puVar3 = puRam200e2950, param_2 != 0)) {
    puRam200e2950 = puVar3;
    *(uint *)((int)param_1 * 4 + 0x200e2944) = param_3;
    *(undefined4 *)(iVar1 + iVar8 + 0xc) = 1;
    uVar2 = uRam200e294c;
    if (param_3 == 0) goto SUB_0c4347c8;
    iVar5 = func_0x0c434708();
    param_1 = &UNK_0c517e81;
    iVar6 = (int)(char)uVar2;
    if (iVar5 != 1) goto LAB_0c497dfe;
    *(undefined **)(iRame000ed08 + (iVar6 + 0x10) * 4) = &UNK_0c517e81;
    DataSynchronizationBarrier(0xf);
  }
  else {
    func_0x0c434630(0x10,0x2c7a1218);
    FUN_0c064b8a(0x2c7a1255,0xff,0x2c6797c4);
LAB_0c497dfe:
    FUN_0c498a40(iVar6,&UNK_0c518a25,param_1);
  }
  uVar2 = uRam200e294c;
  uVar7 = (uint)(char)uRam200e294c;
  if ((int)uVar7 < 0) {
    *(undefined1 *)((uRam200e294c & 0xf) + 0xe000ed14) = 0xa0;
  }
  else {
    *(undefined1 *)(uVar7 + 0xe000e400) = 0xa0;
    iVar5 = (uVar7 >> 5) * 4;
    iVar6 = 1 << (uVar2 & 0x1f);
    *(int *)(iVar5 + -0x1fff1d80) = iVar6;
    *(int *)(iVar5 + -0x1fff1f00) = iVar6;
  }
  param_3 = 0x20;
SUB_0c4347c8:
  *(uint *)(iVar1 + iVar8 + 8) = param_3 | 3;
  (*(code *)0x27f367)(uVar4);
  return;
}


