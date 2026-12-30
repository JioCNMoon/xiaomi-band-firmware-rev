// FUN_0c9dcc90 @ 0xc9dcc90  (thumb)

void FUN_0c9dcc90(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (*(ushort *)(param_1 + 0x4c) != param_2) {
    *(short *)(param_1 + 0x4c) = (short)param_2;
    if (param_2 == 0x100) {
      func_0x0ca000c0(param_1,0x4000);
      if (*(int *)(param_1 + 0x5c) != 0) {
        func_0x0ca00d38(param_1);
        FUN_0c99fb74(*(undefined4 *)(param_1 + 0x5c));
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
      iVar3 = FUN_0c9dcaa8(param_1);
      if (iVar3 == 0) {
        FUN_0c9dc864(param_1,*(undefined2 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                     *(undefined4 *)(param_1 + 0x58));
      }
    }
    else {
      func_0x0ca00540();
      if (*(int *)(param_1 + 0x5c) == 0) {
        uVar7 = FUN_0c99fb18(param_1,0xf);
        *(undefined4 *)(param_1 + 0x5c) = uVar7;
      }
      FUN_0c9dc890(param_1);
      func_0x0ca00d38(param_1);
      FUN_0c9dcb20(param_1);
      uVar7 = FixedToFP(param_2,0x20,0x20,8,0,0);
      uVar8 = FUN_0c67ddfc(uVar7);
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar7 = func_0x0ca00438(param_1);
      uVar1 = func_0x0ca009b8(param_1);
      uVar9 = FUN_0c67ddd8(uVar7);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = _fusion_async_cb((int)uVar9,uVar4,(int)uVar8,uVar2);
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar11 = FUN_0c67ddd8(uVar1);
      uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar8 = _fusion_async_cb((int)uVar11,uVar6,(int)uVar8,uVar2);
      uVar7 = FUN_0c67e40c();
      uVar1 = FUN_0c67e40c((int)uVar10,uVar5);
      func_0x0ca003b0(param_1,uVar1,uVar7);
      func_0x0ca00dc0(param_1);
      uVar7 = func_0x0ca00e60(param_1,0);
      func_0x0ca00230(uVar7,*(undefined4 *)(param_1 + 0x5c));
      func_0x0ca012b8(uVar7,1);
      func_0x0ca00968(uVar7,param_2);
      uVar8 = FUN_0c67db3c((int)uVar11,uVar6,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
      FUN_0c67db3c(0,0,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar1 = FUN_0c67e40c();
      uVar8 = FUN_0c67db3c((int)uVar9,uVar4,(int)uVar10,uVar5);
      uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
      FUN_0c67db3c(0,0,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      uVar2 = FUN_0c67e40c();
      func_0x0ca003e0(uVar7,uVar2,uVar1);
    }
    return;
  }
  return;
}


