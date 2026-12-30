// FUN_0c377fc4 @ 0xc377fc4  (thumb)

void FUN_0c377fc4(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r4;
  undefined1 unaff_r5;
  uint uVar4;
  undefined4 uVar5;
  uint *unaff_r7;
  
  FUN_0c5fc600(param_1,param_2,param_3 + 10);
  uVar1 = *unaff_r7;
  *(undefined1 *)(*(int *)(unaff_r4 + 0x44) + 0xb) = unaff_r5;
  iVar3 = *(int *)(unaff_r4 + 0x44);
  *(undefined1 *)(iVar3 + 0x144) = unaff_r5;
  *(undefined1 *)(iVar3 + 0x145) = unaff_r5;
  iVar3 = *(int *)(unaff_r4 + 0x44);
  *(undefined1 *)(iVar3 + 0x146) = unaff_r5;
  *(undefined1 *)(iVar3 + 0x147) = unaff_r5;
  iVar3 = *(int *)(unaff_r4 + 0x44);
  *(undefined1 *)(iVar3 + 0x148) = unaff_r5;
  *(undefined1 *)(iVar3 + 0x149) = unaff_r5;
  iVar3 = *(int *)(unaff_r4 + 0x44);
  *(undefined1 *)(iVar3 + 0x14a) = unaff_r5;
  *(undefined1 *)(iVar3 + 0x14b) = unaff_r5;
  *(uint *)(*(int *)(unaff_r4 + 0x40) + 8) = uVar1;
  FUN_0c367510();
  RF_MSG();
  if ((unaff_r7[6] == 0x17) && (unaff_r7[5] == 0x3b)) {
    func_0x0c4c8980(*(undefined4 *)(unaff_r4 + 0x44));
  }
  uVar1 = *unaff_r7;
  uVar4 = unaff_r7[1];
  iVar3 = uVar4 + ((((uVar4 << 5 | uVar1 >> 0x1b) - uVar4) - (uint)(uVar1 * 0x20 < uVar1)) * 0x200 |
                  uVar1 * 0x1f >> 0x17) + (uint)CARRY4(uVar1 * 0x3e00,uVar1);
  *(uint *)(unaff_r4 + 0x48) = uVar1 * 1000000;
  *(uint *)(unaff_r4 + 0x4c) =
       uVar4 + (((iVar3 * 0x40 | uVar1 * 0x3e01 >> 0x1a) - iVar3) -
               (uint)(uVar1 * 0xf8040 < uVar1 * 0x3e01)) + (uint)CARRY4(uVar1 * 999999,uVar1);
  puVar2 = *(undefined4 **)(unaff_r4 + 0x44);
  uVar5 = *puVar2;
  *(undefined4 *)(unaff_r4 + 0x50) = uVar5;
  uVar1 = puVar2[1];
  *(float *)(unaff_r4 + 0x58) = (float)uVar1;
  *(ushort *)(unaff_r4 + 0x5e) = (ushort)*(byte *)((int)puVar2 + 10);
  *(undefined2 *)(unaff_r4 + 0x5c) = *(undefined2 *)(puVar2 + 2);
  FUN_0c67ddfc((float)uVar1);
  FUN_0c130d20(7,0x2cb730fc,0x2cb7304c,uVar5);
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0x14),unaff_r4 + 0x48,uRam2cdc30b4);
  return;
}


