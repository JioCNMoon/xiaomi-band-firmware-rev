// FUN_0c55a638 @ 0xc55a638  (thumb)

void FUN_0c55a638(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_138;
  char cStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_120;
  undefined1 auStack_118 [256];
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    return;
  }
  FUN_0ca46938(auStack_118,0x100,0x2cbe62ec,*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_0ca46f2c(auStack_118,0x2cbc1f2c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc2f224,0x2cc2ef2c,auStack_118);
  }
  else {
    uVar2 = FUN_0ca4686c();
    uStack_130 = 0;
    uStack_128 = 0;
    iStack_120 = 0;
    uStack_138 = 1;
    iVar3 = FUN_0ca26840(uVar2,0xc,&uStack_138);
    if (iVar3 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      if (*piVar5 == 0x23) {
        FUN_0ca4ef40(3,0,0x2cc2f164,0x2cc2ef2c);
      }
      else {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f190,0x2cc2ef2c,*puVar4);
      }
      FUN_0ca47014(iVar1);
      return;
    }
    uStack_138._1_3_ = (uint3)**(undefined4 **)(param_1 + 8);
    uStack_138 = CONCAT31(uStack_138._1_3_,1);
    cStack_134 = (char)((uint)**(undefined4 **)(param_1 + 8) >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,1);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,2);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,2);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,3);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,3);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,4);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,4);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,5);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,5);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,6);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,6);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x18);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,7);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,7);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,8);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,8);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x20);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,9);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,9);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x24);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,10);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,10);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0xb);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xb);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0xc);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xc);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x30);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0xd);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xd);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x34);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0xe);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xe);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x38);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0xf);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0xf);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x3c);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x10);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x10);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x11);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x11);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x44);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x12);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x12);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x48);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x13);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x13);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x4c);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x14);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x14);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x50);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x15);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x15);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x54);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x16);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x16);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x58);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x17);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x17);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x5c);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x18);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x18);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x60);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x19);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x19);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 100);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x1a);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1a);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x68);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x1b);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1b);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x1c);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1c);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x78);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x1d);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1d);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x7c);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x1e);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1e);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x80);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x1f);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x1f);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x84);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x20);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x20);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x88);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x21);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x21);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x22);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x22);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x90);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x23);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x23);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x94);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x24);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x24);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x98);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x25);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x25);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x9c);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x26);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x26);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xa0);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x27);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x27);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xa4);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x28);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x28);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xa8);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x29);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x29);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xac);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x2a);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2a);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xb0);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x2b);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2b);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xb4);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x2c);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2c);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xb8);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x2d);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2d);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x2e);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2e);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc0);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x2f);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x2f);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc4);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x30);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x30);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 200);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x31);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x31);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x70);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    uStack_138 = CONCAT31((int3)uVar6,0x32);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x32);
    }
    iVar3 = *(int *)(param_1 + 8);
    uStack_138._1_3_ =
         (uint3)*(byte *)(iVar3 + 0x75) << 8 | (uint3)*(byte *)(iVar3 + 0x76) << 0x10 |
         (uint3)*(byte *)(iVar3 + 0x74);
    cStack_134 = 0;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x33);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x33);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xcc);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x34);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x34);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xd0);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x35);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x35);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xd4);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x36);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x36);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xd8);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x37);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x37);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xdc);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x38);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x38);
    }
    cStack_134 = 0;
    uStack_138._1_3_ = (uint3)*(ushort *)(*(int *)(param_1 + 8) + 0xe0);
    uStack_138 = CONCAT31(uStack_138._1_3_,0x39);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x39);
    }
    cStack_134 = 0;
    uStack_138._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0xe2);
    uStack_138 = CONCAT31(uStack_138._1_3_,0x3a);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x3a);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xe4);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x3b);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x3b);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xe8);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x3c);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x3c);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xec);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x3d);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x3d);
    }
    cStack_134 = *(char *)(*(int *)(param_1 + 8) + 0xf0);
    uStack_138._1_3_ = (uint3)cStack_134;
    cStack_134 = cStack_134 >> 7;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x3e);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x3e);
    }
    cStack_134 = 0;
    uStack_138._1_3_ = (uint3)*(byte *)(*(int *)(param_1 + 8) + 0xf1);
    uStack_138 = CONCAT31(uStack_138._1_3_,0x3f);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x3f);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xf4);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x40);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x40);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x41);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x41);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xfc);
    uStack_138._1_3_ = (uint3)uVar6;
    uStack_138 = CONCAT31(uStack_138._1_3_,0x42);
    cStack_134 = (char)((uint)uVar6 >> 0x18);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x42);
    }
    cStack_134 = (char)((uint)**(undefined4 **)(param_1 + 0xc) >> 0x18);
    uStack_138 = CONCAT31((int3)**(undefined4 **)(param_1 + 0xc),0x43);
    iVar3 = FUN_0ca47704(&uStack_138,1,5,iVar1);
    if (iVar3 != 5) {
      FUN_0ca4ef40(4,0,0x2cc2f23c,0x2cc2ef2c,0x43);
    }
    iVar3 = *(int *)(param_1 + 8);
    uVar7 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 200));
    uVar8 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0xac));
    FUN_0ca4ef40(6,0,0x2cc2f318,0x2cc2ef2c,uVar8,uVar7);
    iVar3 = FUN_0ca47870(iVar1);
    if ((iVar3 == 0) && (iVar3 = FUN_0ca2ac70(uVar2), iVar3 == 0)) {
      uStack_130 = 0;
      uStack_128 = 0;
      uStack_138 = 2;
      iStack_120 = iVar3;
      iVar3 = FUN_0ca26840(uVar2,0xb,&uStack_138);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar4);
      }
      FUN_0ca47014(iVar1);
      iVar1 = FUN_0ca28f60(auStack_118,*(undefined4 *)(param_1 + 4));
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc2f29c,0x2cc2ef2c,auStack_118,*(undefined4 *)(param_1 + 4));
        *(undefined1 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 4);
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f274,0x2cc2ef2c,auStack_118,uVar2,*puVar4);
        FUN_0ca2a488(auStack_118);
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar4;
      FUN_0ca4ef40(4,0,0x2cc2f250,0x2cc2ef2c,auStack_118,uVar6);
      uStack_130 = 0;
      uStack_128 = 0;
      iStack_120 = 0;
      uStack_138 = 2;
      iVar3 = FUN_0ca26840(uVar2,0xb,&uStack_138);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar4,uVar6);
      }
      FUN_0ca47014(iVar1);
      FUN_0ca2a488(auStack_118);
    }
  }
  return;
}


