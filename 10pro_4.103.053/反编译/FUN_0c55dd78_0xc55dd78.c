// FUN_0c55dd78 @ 0xc55dd78  (thumb)

undefined4 FUN_0c55dd78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_120;
  undefined1 auStack_118 [256];
  
  FUN_0ca46938(auStack_118,0x100,0x2cbe62ec,*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_0ca46f2c(auStack_118,0x2cbc1f2c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc2f224,0x2cc2ef2c,auStack_118);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0ca4686c();
    uStack_130 = 0;
    uStack_128 = 0;
    iStack_120 = 0;
    uStack_138 = 1;
    iVar3 = FUN_0ca26840(uVar2,0xc,&uStack_138);
    if (iVar3 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      if (*piVar4 == 0x23) {
        FUN_0ca4ef40(3,0,0x2cc2f164,0x2cc2ef2c);
      }
      else {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f190,0x2cc2ef2c,*puVar5);
      }
      FUN_0ca47014(iVar1);
      uVar2 = 0xfffffffe;
    }
    else {
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(ushort *)(param_1 + 8);
      uStack_138 = CONCAT31(uStack_138._1_3_,1);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,1);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 10);
      uStack_138 = CONCAT31(uStack_138._1_3_,2);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,2);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0xb);
      uStack_138 = CONCAT31(uStack_138._1_3_,3);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,3);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0xc);
      uStack_138 = CONCAT31(uStack_138._1_3_,4);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,4);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0xd);
      uStack_138 = CONCAT31(uStack_138._1_3_,5);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,5);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0xe);
      uStack_138 = CONCAT31(uStack_138._1_3_,6);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,6);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0xf);
      uStack_138 = CONCAT31(uStack_138._1_3_,7);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,7);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x14) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x14),8);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,8);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0x18);
      uStack_138 = CONCAT31(uStack_138._1_3_,9);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,9);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x1c) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x1c),10);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,10);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x20) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x20),0xb);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xb);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x24) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x24),0xc);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xc);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x28) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x28),0xd);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xd);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x2c) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x2c),0xe);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xe);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x30) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x30),0xf);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xf);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x34) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x34),0x10);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x10);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x38) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x38),0x11);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x11);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x3c) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x3c),0x12);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x12);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x40) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x40),0x13);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x13);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x44) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x44),0x14);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x14);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x48) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x48),0x15);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x15);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x10) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x10),0x16);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x16);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x54) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x54),0x17);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x17);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0x50);
      uStack_138 = CONCAT31(uStack_138._1_3_,0x18);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x18);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0x58);
      uStack_138 = CONCAT31(uStack_138._1_3_,0x19);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x19);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x5c) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x5c),0x1a);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1a);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x60) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x60),0x1b);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1b);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 100) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 100),0x1c);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1c);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x68) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x68),0x1d);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1d);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0x6c);
      uStack_138 = CONCAT31(uStack_138._1_3_,0x1e);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1e);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x70) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x70),0x1f);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1f);
      }
      uStack_134 = 0;
      uStack_138._1_3_ = (uint3)*(byte *)(param_1 + 0x74);
      uStack_138 = CONCAT31(uStack_138._1_3_,0x20);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x20);
      }
      uStack_134 = (undefined1)((uint)*(undefined4 *)(param_1 + 0x78) >> 0x18);
      uStack_138 = CONCAT31((int3)*(undefined4 *)(param_1 + 0x78),0x22);
      iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
      if (iVar3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x22);
      }
      iVar3 = FUN_0ca47870(iVar1);
      if ((iVar3 == 0) && (iVar3 = FUN_0ca2ac70(uVar2), iVar3 == 0)) {
        uStack_130 = 0;
        uStack_128 = 0;
        uStack_138 = 2;
        iStack_120 = iVar3;
        iVar3 = FUN_0ca26840(uVar2,0xb,&uStack_138);
        if (iVar3 < 0) {
          puVar5 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar5);
        }
        FUN_0ca47014(iVar1);
        iVar1 = FUN_0ca28f60(auStack_118,*(undefined4 *)(param_1 + 4));
        uVar2 = *(undefined4 *)(param_1 + 4);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc2f728,0x2cc2ef2c,uVar2);
          uVar2 = 0;
        }
        else {
          puVar5 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f704,0x2cc2ef2c,auStack_118,uVar2,*puVar5);
          FUN_0ca2a488(auStack_118);
          uVar2 = 0xfffffffd;
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f250,0x2cc2ef2c,auStack_118,*puVar5);
        FUN_0c55d7a0(uVar2);
        FUN_0ca47014(iVar1);
        FUN_0ca2a488(auStack_118);
        uVar2 = 0xfffffffc;
      }
    }
  }
  return uVar2;
}


