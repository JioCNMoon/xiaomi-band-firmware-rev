// fusion_center_add_other_device @ 0xc67f060  (FUN_0c3a2658)

int fusion_center_add_other_device(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_258 [16];
  code *pcStack_248;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_3 + 0x3c);
  uStack_1fc = *(undefined4 *)(param_3 + 4);
  uStack_1f8 = *(undefined4 *)(param_3 + 8);
  uStack_1f4 = *(undefined4 *)(param_3 + 0xc);
  uStack_1f0 = *(undefined4 *)(param_3 + 0x10);
  uStack_1ec = *(undefined4 *)(param_3 + 0x14);
  uStack_1e8 = *(undefined4 *)(param_3 + 0x18);
  uStack_1e4 = *(undefined4 *)(param_3 + 0x1c);
  uStack_1e0 = *(undefined4 *)(param_3 + 0x20);
  uStack_1dc = *(undefined4 *)(param_3 + 0x24);
  uStack_1d8 = *(undefined4 *)(param_3 + 0x28);
  uStack_1d4 = *(undefined4 *)(param_3 + 0x2c);
  uStack_1d0 = *(undefined4 *)(param_3 + 0x30);
  uStack_1cc = *(undefined4 *)(param_3 + 0x34);
  uStack_1c8 = *(undefined4 *)(param_3 + 0x38);
  uStack_1c4 = *(undefined4 *)(param_3 + 0x3c);
  uStack_1c0 = *(undefined4 *)(param_3 + 0x40);
  uStack_200 = 0xffffffff;
  while( true ) {
    iVar1 = func_0x0c67ecbc(auStack_258,uStack_1c0);
    if (iVar1 != 0) break;
    fusion_center_del_other_device(&uStack_200,0xc,auStack_258);
    iVar1 = (*param_1)(&uStack_200,param_2);
    if (iVar1 != 0) break;
    iVar1 = (*pcStack_248)(8,auStack_258,&uStack_200);
    if ((iVar1 == 5) || (iVar1 == 9)) goto LAB_0c67f0ce;
  }
  iVar1 = 9;
LAB_0c67f0ce:
  func_0x0c67ed54(&uStack_200);
  return iVar1;
}


