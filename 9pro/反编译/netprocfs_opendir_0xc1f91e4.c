// netprocfs_opendir @ 0xc1f91e4  (thumb)

void netprocfs_opendir(undefined4 param_1,undefined1 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  char cVar4;
  uint unaff_r4;
  uint uVar5;
  
  *(undefined1 *)(unaff_r4 + 0x1e) = param_2;
  uVar5 = unaff_r4 >> 0x10;
  *(undefined1 *)(uVar5 + 0x82) = param_2;
  uVar1 = *(ushort *)(uVar5 * 2 + 8);
  uVar2 = *(ushort *)(uVar5 * 2 + 10);
  cVar3 = (char)(uVar1 / param_4);
  *(char *)(uVar5 + 0x87) = (char)uVar1 - (char)param_4 * cVar3;
  cVar4 = (char)(uVar2 / param_4);
  *(undefined1 *)(uVar5 + 0x85) = 1;
  *(undefined1 *)(uVar5 + 0x8e) = 1;
  *(char *)(uVar5 + 0x90) = cVar4;
  *(char *)(uVar5 + 0x91) = (char)uVar2 - (char)param_4 * cVar4;
  *(char *)(uVar5 + 0x86) = cVar3;
  func_0x0c44f53e(uVar5 + 0x60);
  func_0x0c06b0e8(6,0x2c68e6df,0x2c685930,0x2c690c7e);
  return;
}


