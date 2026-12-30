// FUN_0c4e936c @ 0xc4e936c  (thumb)

void FUN_0c4e936c(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint *puStack_6c;
  undefined4 *puStack_68;
  uint *puStack_64;
  uint *puStack_54;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint auStack_3c [4];
  undefined4 uStack_2c;
  
  iVar7 = *(int *)(param_2 + 4);
  uStack_2c = *(undefined4 *)(iVar7 + 600);
  auStack_3c[1] = *(undefined4 *)(iVar7 + 0x264);
  auStack_3c[0] = *(uint *)(iVar7 + 0x268);
  auStack_3c[3] = *(undefined4 *)(iVar7 + 0x25c);
  auStack_3c[2] = *(undefined4 *)(iVar7 + 0x260);
  iVar7 = *(int *)(iVar7 + 0x5e);
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  if (iVar7 == 0) {
    puStack_64 = (uint *)0x2cd2af94;
    puStack_54 = (undefined4 *)0x2cd2afcc;
    iVar7 = 0;
    do {
      uVar3 = func_0x0c4c81e0(uVar1,0);
      func_0x0c4c8628(uVar3,0x128,0x3d);
      func_0x0c4c8770(uVar3,0);
      func_0x0c4c89c0(uVar3,0);
      func_0x0c4c7c60(uVar3,0);
      func_0x0c4c80a0(uVar3,0);
      func_0x0c4c93c0(uVar3,0);
      func_0x0c4c8cb8(uVar3,0x222222,0);
      func_0x0c4c8240(uVar3,0);
      func_0x0c4c84c8(uVar3,0);
      uVar4 = func_0x0c4c81e0(uVar3,0);
      func_0x0c4c8770(uVar4,0);
      func_0x0c4c8628(uVar4,0x128,0x14);
      func_0x0c4c8cb8(uVar4,(uint)*(uint3 *)(iVar7 * 3 + 0x2cd2afa8),0);
      func_0x0c4c83f8(uVar4,0x4c,0);
      func_0x0c4c8500(uVar4,6,0);
      func_0x0c4c91b0(uVar4,0x10);
      func_0x0c4c8ef0(uVar4,uVar3,5,0,0);
      uVar4 = func_0x0c4c81e0(uVar3,0);
      func_0x0c4c8770(uVar4,0);
      func_0x0c4c8628(uVar4,0,0x14);
      uStack_48 = *puStack_64 & 0xffffff;
      func_0x0c4c8cb8(uVar4,uStack_48,0);
      func_0x0c4c8500(uVar4,6,0);
      func_0x0c4c91b0(uVar4,0x10);
      uVar5 = func_0x0c4c8f30(uVar3);
      uStack_44 = CONCAT13(uStack_44._3_1_,0x220000);
      uStack_44 = CONCAT22(uStack_44._2_2_,0x2222);
      func_0x0c4c8cb8(uVar5,uStack_44,0);
      uVar6 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar5,uVar6,0);
      puStack_54 = puStack_54 + -1;
      uVar6 = FUN_0c125c38(*puStack_54);
      func_0x0c4c9490(uVar5,uVar6);
      func_0x0c4c8420(uVar5,0xa4);
      if (iRam20115b30 == 0) {
        func_0x0c4c8930(0x20115ad8);
        uRam20115b1c = 1;
        iRam20115b30 = 0x20115ad8;
        puRam20115ae8 = &UNK_0c5a935d;
      }
      func_0x0c4c7b98(uVar5,iRam20115b30,0);
      func_0x0c4c8bf8(uVar5,3);
      uVar6 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8420(uVar6,0x7c);
      uStack_40 = CONCAT13(uStack_40._3_1_,0x220000);
      uStack_40 = CONCAT22(uStack_40._2_2_,0x2222);
      func_0x0c4c8cb8(uVar6,uStack_40,0);
      uVar2 = Keyboard(0x2010cdf0);
      func_0x0c4c8e78(uVar6,uVar2,0);
      func_0x0c4c9160(uVar6,0);
      uVar9 = auStack_3c[iVar7];
      func_0x0c4c8d60(uVar6,0x2cbb02fc,uVar9 / 0xe10,(uVar9 % 0xe10) / 0x3c,(uVar9 % 0xe10) % 0x3c);
      FUN_0c130d20(6,0x2cbbc0d8,0x2cb7aa24,0x2cd2af78,uVar9);
      func_0x0c4c8ef0(uVar4,uVar3,4,0,0);
      func_0x0c4c8ef0(uVar5,uVar3,1,0,0);
      func_0x0c4c8ef0(uVar6,uVar3,3,0,0);
      func_0x0c4c8830(uVar6,3,0);
      iVar8 = iVar7 * 0x4d;
      iVar7 = iVar7 + 1;
      func_0x0c4c9188(uVar3,2,0,iVar8 + 0x6e);
      puStack_64 = puStack_64 + 1;
    } while (iVar7 != 5);
  }
  else {
    puStack_64 = (uint *)0x6e;
    iVar8 = 0;
    puStack_6c = (uint *)0x2cd2af94;
    puStack_68 = (undefined4 *)0x2cd2afcc;
    puStack_54 = auStack_3c;
    do {
      uVar3 = func_0x0c4c81e0(uVar1,0);
      func_0x0c4c8628(uVar3,0x128,0x3d);
      func_0x0c4c8770(uVar3,0);
      func_0x0c4c89c0(uVar3,0);
      func_0x0c4c7c60(uVar3,0);
      func_0x0c4c80a0(uVar3,0);
      func_0x0c4c93c0(uVar3,0);
      func_0x0c4c8cb8(uVar3,0x222222,0);
      func_0x0c4c8240(uVar3,0);
      func_0x0c4c84c8(uVar3,0);
      uVar4 = func_0x0c4c81e0(uVar3,0);
      func_0x0c4c8770(uVar4,0);
      func_0x0c4c8628(uVar4,0x128,0x14);
      func_0x0c4c8cb8(uVar4,(uint)*(uint3 *)(iVar8 * 3 + 0x2cd2afa8),0);
      func_0x0c4c83f8(uVar4,0x4c,0);
      func_0x0c4c8500(uVar4,6,0);
      func_0x0c4c91b0(uVar4,0x10);
      func_0x0c4c8ef0(uVar4,uVar3,5,0,0);
      uVar4 = func_0x0c4c81e0(uVar3,0);
      func_0x0c4c8770(uVar4,0);
      uVar10 = FUN_0c67ddb8(*puStack_54);
      uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40728000);
      uVar11 = FUN_0c67ddb8(iVar7);
      _fusion_center_update_image
                ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                 (int)((ulonglong)uVar11 >> 0x20));
      uVar5 = FUN_0c67e40c();
      func_0x0c4c8628(uVar4,uVar5,0x14);
      uStack_48 = *puStack_6c & 0xffffff;
      func_0x0c4c8cb8(uVar4,uStack_48,0);
      func_0x0c4c8500(uVar4,6,0);
      func_0x0c4c91b0(uVar4,0x10);
      uVar5 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8cb8(uVar5,0x222222,0);
      uVar6 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar5,uVar6,0);
      puStack_68 = puStack_68 + -1;
      uVar6 = FUN_0c125c38(*puStack_68);
      func_0x0c4c9490(uVar5,uVar6);
      func_0x0c4c8420(uVar5,0xa4);
      if (iRam20115b30 == 0) {
        func_0x0c4c8930(0x20115ad8);
        uRam20115b1c = 1;
        iRam20115b30 = 0x20115ad8;
        puRam20115ae8 = &UNK_0c5a935d;
      }
      func_0x0c4c7b98(uVar5,iRam20115b30,0);
      func_0x0c4c8bf8(uVar5,3);
      uVar6 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8420(uVar6,0x7c);
      func_0x0c4c8cb8(uVar6,0x222222,0);
      uVar2 = Keyboard(0x2010cdf0);
      func_0x0c4c8e78(uVar6,uVar2,0);
      func_0x0c4c9160(uVar6,0);
      uVar9 = *puStack_54;
      func_0x0c4c8d60(uVar6,0x2cbb02fc,uVar9 / 0xe10,(uVar9 % 0xe10) / 0x3c,(uVar9 % 0xe10) % 0x3c);
      FUN_0c130d20(6,0x2cbbc0d8,0x2cb7aa24,0x2cd2af78,uVar9);
      func_0x0c4c8ef0(uVar4,uVar3,4,0,0);
      func_0x0c4c8ef0(uVar5,uVar3,1,0,0);
      func_0x0c4c8ef0(uVar6,uVar3,3,0,0);
      func_0x0c4c8830(uVar6,3,0);
      func_0x0c4c9188(uVar3,2,0,puStack_64);
      iVar8 = iVar8 + 1;
      puStack_64 = (uint *)((int)puStack_64 + 0x4d);
      puStack_6c = puStack_6c + 1;
      puStack_54 = puStack_54 + 1;
    } while (iVar8 != 5);
  }
  return;
}


