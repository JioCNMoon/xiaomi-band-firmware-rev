// FUN_0c1b1260 @ 0xc1b1260  (thumb)

void FUN_0c1b1260(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c1a87b4(param_2,*(undefined4 *)(param_2 + 0x20),0xffffffff);
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 != 0) {
    param_4 = *(int *)(param_2 + 0x60);
    iVar4 = *(int *)(param_2 + 0x40);
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(int *)(param_2 + 0x14) = param_2 + 0x34;
    *(uint *)(param_2 + 0x60) = (uint)*(ushort *)(param_2 + 8) + param_4;
    if (iVar4 != 0) {
      do {
        iVar1 = *(int *)(iVar4 + 0xc);
        FUN_0c1aca54(param_2,iVar4,0x24);
        uVar2 = *(short *)(param_2 + 8) - 1;
        *(ushort *)(param_2 + 8) = uVar2;
        iVar4 = iVar1;
      } while (iVar1 != 0);
      iVar1 = *(int *)(param_2 + 0x20);
      param_4 = *(int *)(param_2 + 0x60) - (uint)uVar2;
    }
    *(int *)(param_2 + 0x60) = param_4;
    FUN_0c1aca54(param_2,iVar1,*(int *)(param_2 + 100) << 4);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  (*(code *)*puVar3)(puVar3[1],param_2 + -4,0x78,0,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr
                    );
  puVar3[3] = puVar3[3] + -0x78;
  return;
}


