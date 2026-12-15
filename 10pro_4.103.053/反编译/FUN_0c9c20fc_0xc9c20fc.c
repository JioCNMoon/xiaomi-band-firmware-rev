// FUN_0c9c20fc @ 0xc9c20fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9c213e) */

void FUN_0c9c20fc(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  uVar2 = (uint)*param_1;
  if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c9c211a;
  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = uVar3 + 0xf;
  if (0xffffffef < uVar4) {
    do {
      FUN_0ca47fd4();
LAB_0c9c211a:
      uVar3 = uVar2 >> 1;
      uVar4 = uVar3 + 0xf;
LAB_0c9c2120:
      uVar2 = uVar3 + 0x1f & 0xfffffff0;
      iVar1 = FUN_0c9c1e5c(uVar2);
      uStack_14 = uVar2 | 1;
      iStack_c = iVar1;
      if ((int)((uint)*param_1 << 0x1f) < 0) {
LAB_0c9c2148:
        param_1 = *(byte **)(param_1 + 8);
      }
      else {
        param_1 = param_1 + 1;
      }
      if (uVar3 != 0) {
        func_0x0cbbb490(iVar1,param_1,uVar3);
      }
      param_1 = (byte *)(iVar1 + uVar3);
      *(undefined4 *)(iVar1 + uVar3) = uRam2ccf508c;
      *(undefined4 *)(param_1 + 8) = uRam2ccf5094;
      uVar2 = (uint)bRam2ccf509a;
      *(undefined4 *)(param_1 + 4) = uRam2ccf5090;
      *(undefined2 *)(param_1 + 0xc) = uRam2ccf5098;
      param_1[0xe] = bRam2ccf509a;
      *(undefined1 *)(iVar1 + uVar4) = 0;
    } while( true );
  }
  if (10 < uVar4) goto LAB_0c9c2120;
  uStack_14 = (uVar4 & 0x7f) << 1;
  uStack_10 = 0;
  iVar1 = (int)&uStack_14 + 1;
  iStack_c = 0;
  goto LAB_0c9c2148;
}


