// FUN_0c15f290 @ 0xc15f290  (thumb)

void FUN_0c15f290(undefined *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar3 = func_0x0c4c8818();
  iVar1 = iRam200f71b8;
  iVar6 = -1;
  iVar7 = (int)param_1 * 0x20;
  *(undefined4 *)(iRam200f71b8 + iVar7) = 0xffffffff;
  puVar2 = param_1;
  if ((param_2 == 1) || (puVar2 = puRam200f71c8, param_2 != 0)) {
    puRam200f71c8 = puVar2;
    *(uint *)((int)param_1 * 4 + 0x200f71bc) = param_3;
    *(undefined4 *)(iVar1 + iVar7 + 0xc) = 1;
    iVar6 = iRam200f71c4;
    if (param_3 == 0) goto LAB_0c15f328;
    iVar4 = func_0x0c4c8080();
    param_1 = &UNK_0c21f3d5;
    iVar6 = (int)(char)iVar6;
    if (iVar4 != 1) goto LAB_0c15f352;
    *(undefined **)(iRame000ed08 + (iVar6 + 0x10) * 4) = &UNK_0c21f3d5;
    DataSynchronizationBarrier(0xf);
  }
  else {
    func_0x0c4c83c0(0x10,0x2cccb3ae);
    FUN_0c124180(0x2ccd3868,0xff,0x2cccc99a);
LAB_0c15f352:
    u0F(iVar6,&UNK_0c220325,param_1);
  }
  uVar5 = (iRam200f71c4 + 0x10U & 0xff) - 0x10;
  if ((int)(uVar5 * 0x1000000) < 0) {
    *(undefined1 *)((iRam200f71c4 + 0x10U & 0xf) + 0xe000ed14) = 0xa0;
  }
  else {
    *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
    iVar4 = ((uVar5 & 0xff) >> 5) * 4;
    iVar6 = 1 << (uVar5 & 0x1f);
    *(int *)(iVar4 + -0x1fff1d80) = iVar6;
    *(int *)(iVar4 + -0x1fff1f00) = iVar6;
  }
  param_3 = 0x20;
LAB_0c15f328:
  *(uint *)(iVar1 + iVar7 + 8) = param_3 | 3;
  (*(code *)0x29cf13)(uVar3);
  return;
}


