// FUN_0c15cd68 @ 0xc15cd68  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c15cdaa) */

void FUN_0c15cd68(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  uVar2 = (uint)*param_1;
  if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c15cd86;
  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = uVar3 + 0xe;
  if (0xffffffef < uVar4) {
    do {
      heapcheck();
LAB_0c15cd86:
      uVar3 = uVar2 >> 1;
      uVar4 = uVar3 + 0xe;
LAB_0c15cd8c:
      uVar2 = uVar3 + 0x1e & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar2);
      uStack_14 = uVar2 | 1;
      iStack_c = iVar1;
      if ((int)((uint)*param_1 << 0x1f) < 0) {
LAB_0c15cdb4:
        param_1 = *(byte **)(param_1 + 8);
      }
      else {
        param_1 = param_1 + 1;
      }
      if (uVar3 != 0) {
        func_0x0c4c7d80(iVar1,param_1,uVar3);
      }
      param_1 = (byte *)(iVar1 + uVar3);
      uVar2 = (uint)uRam2cb2d330;
      *(undefined4 *)(iVar1 + uVar3) = uRam2cb2d324;
      *(undefined4 *)(param_1 + 4) = uRam2cb2d328;
      *(undefined4 *)(param_1 + 8) = uRam2cb2d32c;
      *(ushort *)(param_1 + 0xc) = uRam2cb2d330;
      *(undefined1 *)(iVar1 + uVar4) = 0;
    } while( true );
  }
  if (10 < uVar4) goto LAB_0c15cd8c;
  uStack_14 = (uVar4 & 0x7f) << 1;
  uStack_10 = 0;
  iVar1 = (int)&uStack_14 + 1;
  iStack_c = 0;
  goto LAB_0c15cdb4;
}


