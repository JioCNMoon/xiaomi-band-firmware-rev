// FUN_0c591ecc @ 0xc591ecc  (thumb)

void FUN_0c591ecc(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  undefined1 uStack_20;
  byte bStack_1f;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  
  FUN_0c58ebc0(*(int *)(*param_1 + -0xc) + (int)param_1);
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)((int)param_1 + 0xd) = *(undefined4 *)(param_2 + 0x30);
  *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)(param_2 + 0x43);
  *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)(param_2 + 0x38);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 0x3a);
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)(param_2 + 0x3c);
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 0x36);
  *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)(param_2 + 0x3e);
  *(undefined2 *)(param_1 + 7) = *(undefined2 *)(param_2 + 0x40);
  uVar1 = *(undefined1 *)(param_2 + 0x42);
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = uVar1;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + 0x2b) = *(undefined4 *)(param_2 + 0x44);
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,param_1 + 3,0x23);
  if (iVar2 != 0x23) {
    uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35d74,0x2cc30ae0,uVar5,*puVar3);
  }
  iVar2 = *(int *)(param_2 + 0x44);
  if (iVar2 != 0) {
    if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1f) < 0) {
      iVar2 = FUN_0c591e58(param_2 + 0x49,iVar2,(int)param_1 + *(int *)(*param_1 + -0xc) + 4);
      if (iVar2 == 0) {
        uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc35dac,0x2cc30ae0,uVar5,param_2 + 0x49,*puVar3);
      }
    }
    else {
      iVar4 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,param_2 + 0x49,iVar2);
      if (iVar2 != iVar4) {
        uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc35d8c,0x2cc30ae0,uVar5,*puVar3);
      }
    }
  }
  param_1[1] = param_1[1] + 1;
  if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1e) < 0) {
    uStack_20 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x30) >> 0x18);
    uStack_1e = (undefined2)*(undefined4 *)(param_2 + 0xb8);
    uStack_1c = (undefined2)((uint)*(undefined4 *)(param_2 + 0xb8) >> 0x10);
    bStack_1f = (byte)(((uint)*(byte *)(param_2 + 0x48) << 0x1a) >> 0x1c);
    uStack_24 = CONCAT31((int3)*(undefined4 *)(param_2 + 0x30),1);
    iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,&uStack_24,10);
    if (iVar2 != 10) {
      uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35d30,0x2cc30ae0,uVar5,*puVar3);
    }
    param_1[1] = param_1[1] + 1;
  }
  uStack_24 = uRam2cdbd948;
  uStack_20 = (undefined1)uRam2cdbd94c;
  bStack_1f = (byte)((uint)uRam2cdbd94c >> 8);
  uStack_1e = (undefined2)((uint)uRam2cdbd94c >> 0x10);
  FUN_0c287554(param_1[0x5e],&uStack_24,uRam2cdbc2e0);
  return;
}


