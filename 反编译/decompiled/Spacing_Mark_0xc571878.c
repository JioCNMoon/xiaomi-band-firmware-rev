/* Spacing_Mark @ 0xc571878 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Spacing_Mark(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_r4;
  undefined4 uVar7;
  int unaff_r7;
  int *unaff_r11;
  
  uVar3 = (uint)unaff_r4 & 0xffff;
  *(short *)(uVar3 + 4) = (short)unaff_r4;
  if ((int)unaff_r4 < 0xd3) {
    if (unaff_r4 == (int *)0xd3) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x68,0xc571870);
      (*pcVar1)();
    }
    uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
    func_0x0c98ac20(uVar7,1);
    func_0x0c5fc250(*(undefined4 *)(unaff_r7 + 0x40));
    func_0x0c4c80e4(uVar7);
    func_0x0c98e004(uVar7);
    iVar4 = *unaff_r11;
    *_LAB_0c57186c = unaff_r4;
    if (unaff_r4 == (int *)0x0) {
      func_0x0c4c94e4(*(undefined4 *)(*unaff_r11 + 0x10),uRam0c571870);
    }
    else {
      func_0x0c4c8db4(*(undefined4 *)(iVar4 + 0x10),uRam0c571868);
    }
    func_0x0c4c91dc(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
    iVar4 = func_0x0c3fb888();
    if (iVar4 != 0) {
      func_0x0c4c91dc(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
    }
    iVar5 = *unaff_r11;
    uVar7 = func_0x0c4c8f84(*(undefined4 *)(iVar5 + 8));
    iVar4 = *unaff_r11;
    *(undefined4 *)(iVar5 + 0x14) = uVar7;
    func_0x0c4c8474(*(undefined4 *)(iVar4 + 0x14),0x130);
    func_0x0c4c8c4c(*(undefined4 *)(*unaff_r11 + 0x14),0);
    func_0x0c3ff8ec(*(undefined4 *)(*unaff_r11 + 0x14),uRam0c571874,0x66,0);
    func_0x0c4c8884(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
    uVar6 = *(undefined4 *)(*unaff_r11 + 0x14);
    uVar7 = func_0x0c125c8c(_Spacing_Mark);
    func_0x0c4c94e4(uVar6,uVar7);
    func_0x0c4c91dc(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
    iVar4 = func_0x0c3fb888();
    if (iVar4 != 0) {
      func_0x0c4c8884(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
    }
    iVar4 = func_0x0c4c80e4(*(undefined4 *)(*unaff_r11 + 0x14));
    return iVar4;
  }
  *(short *)((int)unaff_r4 + 2) = (short)unaff_r4;
  piVar2 = piRam0c5718b8;
  if (uVar3 == 0) {
    func_0x0c130d74(6,uRam0c5718c4,uRam0c5718c0,uRam0c5718bc,param_4,
                    (int)(short)((ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff));
    iVar4 = *piVar2;
    if (iVar4 != 0) {
      iVar4 = func_0x0c4c7afc();
      *piVar2 = 0;
    }
    *puRam0c5718c8 = 0;
    return iVar4;
  }
  func_0x0c130d74(uVar3,uRam0c5718f8,uRam0c5718f4,uRam0c5718f0);
  return *unaff_r4;
}

