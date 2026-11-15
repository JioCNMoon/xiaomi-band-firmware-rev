/* des_list @ 0xc33bd6c */

/* WARNING: Instruction at (ram,0x0c33be0a) overlaps instruction at (ram,0x0c33be08)
    */
/* WARNING: Control flow encountered bad instruction data */

void des_list(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  uint unaff_r6;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  software_bkpt(0x89);
  if (*(uint *)(*(int *)(unaff_r5 + 0x60) + 100) >> (unaff_r6 & 0xff) == 0) {
    uRam00000064 = 0x10;
    uStack_1c = 0x10;
    auStack_20[0] = 1;
    if (*pcRam0c33be80 == '\x01') {
      iVar1 = func_0x0c1070d8(uRam0c33be8c,3,0);
      if (iVar1 < 0) {
        func_0x0c130d74(3,uRam0c33be94,uRam0c33be90,0x37,iVar1);
      }
      else {
        iVar2 = func_0x0c144284(iVar1,auStack_20,1,0x19);
        if (iVar2 < 0) {
          func_0x0c130d74(4,uRam0c33be98,uRam0c33be90,0x3d,iVar2);
        }
        func_0x0c107160(iVar1);
      }
    }
    else if (*pcRam0c33be80 == '\x02') {
      iVar1 = func_0x0c1070d8(uRam0c33be8c,3,0);
      if (iVar1 < 0) {
        func_0x0c130d74(3,uRam0c33be94,uRam0c33be90,0x37,iVar1);
      }
      else {
        iVar2 = func_0x0c144284(iVar1,auStack_20,1,0x19);
        if (iVar2 < 0) {
          func_0x0c130d74(4,uRam0c33be98,uRam0c33be90,0x3d,iVar2);
        }
        func_0x0c107160(iVar1);
      }
    }
    func_0x0c14a5f0(1,uRam0c33be88,uRam0c33be84,0,40000,0);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

