// dump_stack @ 0xc0038d0  (thumb)

int dump_stack(int param_1,int param_2)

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
  if (param_1 != 0) goto LAB_0c00392c;
  uStack_28 = (uint)bRam2008195b;
  uStack_1c = (uint)bRam2008195e;
  in_stack_ffffffec = (uint)CONCAT12(bRam2008195b,uRam20081959);
  uStack_20 = (uint)bRam2008195d;
  uStack_24 = (uint)bRam2008195c;
  iVar1 = BreamLtoData_Init(0x46,0x2007fa7c,uRam20081959 & 0xff,(char)(uRam20081959 >> 8));
  while( true ) {
    iVar3 = iVar3 * 0x18;
    if (param_2 == 0) {
      uVar2 = 0xfad8;
      iVar3 = FUN_0c00b164();
      if (iVar3 == 0) {
        if (bRam200b0e6c < 4) {
          iVar3 = FUN_0c0082c4(4,0,auStack_120,0x100);
          iVar1 = FUN_0c008134(0x42,auStack_120 + iVar3,0x100 - iVar3,0x2007fad8,&stack0xfffffff8);
          iVar3 = iVar3 + iVar1;
          FUN_0c008430(auStack_120,iVar3);
        }
        else {
          iVar3 = func_0x0c00b74c(auStack_120,0x100,0x2c706304);
          if (0xfe < iVar3) {
            uVar2 = 10;
          }
          if (0xfe < iVar3) {
            uStack_24 = CONCAT22(uVar2,(undefined2)uStack_24);
          }
          func_0x0c00b754(5,auStack_120,&stack0xfffffff8);
        }
      }
      else {
        iVar3 = 0;
      }
      return iVar3;
    }
    if (*(char *)(iVar3 + 0x20081958) != '\0') break;
    BreamLtoData_Init(0x11,0x2007fabf,*(undefined1 *)(iVar3 + 0x2008196c));
    param_1 = func_0x0c00b744(0x2007faf6,0xa00,0x2007fa5d);
LAB_0c00392c:
    btn_read(param_1,&stack0xffffffec,3);
    uStack_28 = in_stack_ffffffec >> 0x10 & 0xff;
    iVar1 = BreamLtoData_Init(0x43,0x2007faa6,in_stack_ffffffec & 0xff,
                              (char)(in_stack_ffffffec >> 8));
  }
  return iVar1;
}


