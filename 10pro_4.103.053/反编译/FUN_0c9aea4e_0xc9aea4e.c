// FUN_0c9aea4e @ 0xc9aea4e  (thumb)

int FUN_0c9aea4e(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined2 unaff_r9;
  uint in_r12;
  int in_lr;
  
  bVar1 = *(byte *)((int)unaff_r5 + 0x5b);
  *(undefined2 *)(unaff_r4 + 2) = unaff_r9;
  *(byte *)(unaff_r4 + 0x26) = bVar1;
  iVar2 = iRam2011f3bc + iRam2011f3c0;
  *(char *)(unaff_r4 + 0x29) = (char)in_r12;
  iVar5 = param_2 + param_3 + (uint)bVar1 + (param_4 & 0xff) + unaff_r8 + (in_r12 & 0xff) +
          ((in_r12 << 8) >> 0x18) + ((in_r12 << 0x10) >> 0x18);
  *(char *)(unaff_r4 + 0x2b) = (char)iVar5;
  *(char *)(unaff_r4 + 0x27) = (char)(in_r12 >> 0x10);
  *(char *)(unaff_r4 + 0x28) = (char)(in_r12 >> 8);
  *(char *)(unaff_r4 + 0x2a) = (char)((uint)iVar5 >> 8);
  uVar3 = in_lr * iVar2;
  uRam2011f578 = unaff_r6;
  func_0x0cbbb388(unaff_r5[6]);
  iVar5 = uVar3 / 10000000 + uVar3 / 1000000 + 10;
  *unaff_r5 = iVar5;
  *(undefined1 *)((int)unaff_r5 + 0x16) = 2;
  *(undefined1 *)(unaff_r5 + 5) = 2;
  uVar4 = *(short *)(unaff_r4 + 4) - 1;
  *(ushort *)(unaff_r4 + 4) = uVar4;
  *(char *)(unaff_r4 + (uint)uVar4 + 8) = (char)*(undefined2 *)(unaff_r4 + 2) + '\x01';
  *(short *)(unaff_r4 + 2) = *(short *)(unaff_r4 + 2) + 1;
  iVar2 = FUN_0c9a961c();
  if (iVar2 != 0) {
    *(undefined1 *)(unaff_r5 + 5) = 1;
    return iVar2;
  }
  FUN_0c9ab118(unaff_r5 + 7,0x6a,iVar5);
  return 0;
}


