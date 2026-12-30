// FUN_0c004098 @ 0xc004098  (thumb)

int FUN_0c004098(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 auStack_120 [248];
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint in_stack_ffffffec;
  
  iVar3 = param_1;
  if (param_1 != 0) goto LAB_0c0040f4;
  uStack_28 = (uint)bRam200b090b;
  uStack_1c = (uint)bRam200b090e;
  in_stack_ffffffec = (uint)CONCAT12(bRam200b090b,uRam200b0909);
  uStack_20 = (uint)bRam200b090d;
  uStack_24 = (uint)bRam200b090c;
  iVar1 = FUN_0c028c48(0x46,0x2009e07b,uRam200b0909 & 0xff,(char)(uRam200b0909 >> 8));
  while( true ) {
    iVar3 = iVar3 * 0x18;
    if (param_2 == 0) {
      uVar2 = 0xe0d7;
      iVar3 = FUN_0c028d00();
      if (iVar3 == 0) {
        if (bRam200b2460 < 4) {
          iVar3 = FUN_0c025ca8(4,0,auStack_120,0x100);
          iVar1 = FUN_0c025b18(0x42,auStack_120 + iVar3,0x100 - iVar3,0x2009e0d7,&stack0xfffffff8);
          iVar3 = iVar3 + iVar1;
          FUN_0c025e10(auStack_120,iVar3);
        }
        else {
          iVar3 = func_0x0c029414(auStack_120,0x100,0x2cccbbcb);
          if (0xfe < iVar3) {
            uVar2 = 10;
          }
          if (0xfe < iVar3) {
            uStack_24 = CONCAT22(uVar2,(undefined2)uStack_24);
          }
          func_0x0c0293b4(5,auStack_120,&stack0xfffffff8);
        }
      }
      else {
        iVar3 = 0;
      }
      return iVar3;
    }
    if (*(char *)(iVar3 + 0x200b0908) != '\0') break;
    FUN_0c028c48(0x11,0x2009e0be,*(undefined1 *)(iVar3 + 0x200b091c));
    param_1 = func_0x0c02933c(0x2009d820,0xa00,0x2009e05c);
LAB_0c0040f4:
    FUN_0c003cc0(param_1,&stack0xffffffec,3);
    uStack_28 = in_stack_ffffffec >> 0x10 & 0xff;
    iVar1 = FUN_0c028c48(0x43,0x2009e0a5,in_stack_ffffffec & 0xff,(char)(in_stack_ffffffec >> 8));
  }
  return iVar1;
}


