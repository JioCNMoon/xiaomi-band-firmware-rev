// FUN_0c592084 @ 0xc592084  (thumb)

void FUN_0c592084(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  byte bStack_27;
  undefined2 uStack_26;
  undefined2 uStack_24;
  
  iVar5 = *(int *)(*param_1 + -0x54);
  FUN_0c58ebc0((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5);
  *(undefined1 *)((int)param_1 + iVar5 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + iVar5 + 0xd) = *(undefined4 *)(param_2 + 0x30);
  *(undefined1 *)((int)param_1 + iVar5 + 0x11) = *(undefined1 *)(param_2 + 0x43);
  *(undefined2 *)((int)param_1 + iVar5 + 0x12) = *(undefined2 *)(param_2 + 0x38);
  *(undefined2 *)((int)param_1 + iVar5 + 0x14) = *(undefined2 *)(param_2 + 0x3a);
  *(undefined2 *)((int)param_1 + iVar5 + 0x16) = *(undefined2 *)(param_2 + 0x3c);
  *(undefined2 *)((int)param_1 + iVar5 + 0x18) = *(undefined2 *)(param_2 + 0x36);
  *(undefined2 *)((int)param_1 + iVar5 + 0x1a) = *(undefined2 *)(param_2 + 0x3e);
  *(undefined2 *)((int)param_1 + iVar5 + 0x1c) = *(undefined2 *)(param_2 + 0x40);
  uVar1 = *(undefined1 *)(param_2 + 0x42);
  *(undefined1 *)((int)param_1 + iVar5 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + iVar5 + 0x1e) = uVar1;
  *(undefined4 *)((int)param_1 + iVar5 + 0x20) = 0;
  *(undefined2 *)((int)param_1 + iVar5 + 0x24) = *(undefined2 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + iVar5 + 0x2b) = *(undefined4 *)(param_2 + 0x44);
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 4,
                       (int)param_1 + iVar5 + 0xc,0x23);
  if (iVar2 != 0x23) {
    uVar6 = *(undefined4 *)
             ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35d74,0x2cc30ae0,uVar6,*puVar3);
  }
  iVar2 = *(int *)(param_2 + 0x44);
  if (iVar2 != 0) {
    iVar4 = *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5;
    if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1f) < 0) {
      iVar2 = FUN_0c591e58(param_2 + 0x49,iVar2,(int)param_1 + iVar4 + 4);
      if (iVar2 == 0) {
        uVar6 = *(undefined4 *)
                 ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 0x6e0);
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc35dac,0x2cc30ae0,uVar6,param_2 + 0x49,*puVar3);
      }
    }
    else {
      iVar4 = FUN_0c556cc4((int)param_1 + iVar4 + 4,param_2 + 0x49,iVar2);
      if (iVar4 != iVar2) {
        uVar6 = *(undefined4 *)
                 ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 0x6e0);
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc35d8c,0x2cc30ae0,uVar6,*puVar3);
      }
    }
  }
  *(int *)((int)param_1 + iVar5 + 4) = *(int *)((int)param_1 + iVar5 + 4) + 1;
  if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1e) < 0) {
    bStack_27 = (byte)(((uint)*(byte *)(param_2 + 0x48) << 0x1a) >> 0x1c);
    uStack_28 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x30) >> 0x18);
    uStack_26 = (undefined2)*(undefined4 *)(param_2 + 0xb8);
    uStack_24 = (undefined2)((uint)*(undefined4 *)(param_2 + 0xb8) >> 0x10);
    uStack_2c = CONCAT31((int3)*(undefined4 *)(param_2 + 0x30),1);
    iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 4,
                         &uStack_2c,10);
    if (iVar2 != 10) {
      uVar6 = *(undefined4 *)
               ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar5) + -0xc) + iVar5 + 0x6e0);
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35d30,0x2cc30ae0,uVar6,*puVar3);
    }
    *(int *)((int)param_1 + iVar5 + 4) = *(int *)((int)param_1 + iVar5 + 4) + 1;
  }
  uStack_2c = uRam2cdbd948;
  uStack_28 = (undefined1)uRam2cdbd94c;
  bStack_27 = (byte)((uint)uRam2cdbd94c >> 8);
  uStack_26 = (undefined2)((uint)uRam2cdbd94c >> 0x10);
  FUN_0c287554(*(undefined4 *)((int)param_1 + iVar5 + 0x178),&uStack_2c,uRam2cdbc2e0);
  return;
}


