/* UE @ 0xc01ba54 */

void UE(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  int unaff_s24;
  undefined4 uStack00000018;
  undefined4 uStack00000020;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  int iStack00000048;
  
  piVar2 = (int *)param_3[1];
  uVar1 = *param_3;
  iStack00000048 = unaff_s24;
  while( true ) {
    uStack00000040 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
    uStack00000038 = (undefined4)unaff_d11;
    uStack00000030 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    uStack00000028 = (undefined4)unaff_d10;
    uStack00000020 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uStack00000018 = (undefined4)unaff_d9;
    uStack0000002c = unaff_r7;
    uStack00000034 = unaff_r8;
    uStack0000003c = unaff_r9;
    uStack00000044 = unaff_r10;
    func_0x0c029618(param_1,param_2,uVar1);
    if (199 < (unaff_r5 - 2U & 0xffff)) break;
    func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238),unaff_r5 + -2);
    func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),(uint)((unaff_r5 + -2) * 0x10000) >> 0x11);
    func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238),unaff_r5);
    func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),(uint)(unaff_r5 << 0xf) >> 0x10);
    fVar3 = (float)func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238),unaff_r5 + 2);
    func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),(uint)((unaff_r5 + 2) * 0x8000) >> 0x10);
    fVar4 = (float)func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238),unaff_r5 + 4);
    func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),(uint)((unaff_r5 + 4) * 0x8000) >> 0x10);
    fVar5 = (float)func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238),unaff_r5 + 6);
    unaff_r7 = func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),
                               (uint)((unaff_r5 + 5) * 0x8000) >> 0x10);
    fVar6 = (float)func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238),unaff_r5 + 8);
    unaff_r8 = func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),
                               (uint)((unaff_r5 + 8) * 0x8000) >> 0x10);
    fVar7 = (float)func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238),unaff_r5 + 10);
    unaff_r9 = func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),
                               (uint)((unaff_r5 + 10) * 0x8000) >> 0x10);
    fVar8 = (float)func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238),unaff_r5 + 0xc);
    unaff_r10 = func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),
                                (uint)((unaff_r5 + 0xc) * 0x8000) >> 0x10);
    fVar9 = (float)func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238));
    func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),(uint)((unaff_r5 + 0xe) * 0x8000) >> 0x10);
    func_0x0c029500(*(undefined4 *)(piVar2[2] + 0x238));
    func_0x0c020a2c(*(undefined4 *)(*piVar2 + 0x68),(uint)((unaff_r5 + 0x10) * 0x8000) >> 0x10);
    iStack00000048 = (int)fVar9;
    unaff_d11 = CONCAT44((int)fVar8,(int)fVar7);
    unaff_d10 = CONCAT44((int)fVar6,(int)fVar5);
    unaff_d9 = CONCAT44((int)fVar4,(int)fVar3);
    param_1 = 2;
    unaff_r5 = unaff_r5 + 0x14;
    param_2 = uRam0c01ba98;
    uVar1 = uRam0c01baa0;
  }
  return;
}

