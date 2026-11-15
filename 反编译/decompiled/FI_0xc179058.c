/* FI @ 0xc179058 */

int FI(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r8;
  code *unaff_r9;
  
  do {
    func_0x0c124610();
    (*unaff_r9)();
    do {
      iVar1 = func_0x0c17fdac();
      if (iVar1 < 0) {
        uVar2 = *(undefined4 *)(unaff_r4 + 0x480);
code_r0x0c178fb2:
        func_0x0c0f9e9c(uVar2);
        *(undefined4 *)(unaff_r4 + 0x480) = unaff_r8;
        func_0x0c17cfa0();
        return iVar1;
      }
      uVar3 = (uint)*(byte *)(unaff_r4 + 0x478);
      if (-1 < (int)(uVar3 << 0x1e)) {
        (**(code **)(unaff_r4 + 0x1c))();
        uVar3 = (uint)*(byte *)(unaff_r4 + 0x478);
      }
      if ((int)(uVar3 << 0x1f) < 0) {
        func_0x0c178ad8();
        uVar2 = *(undefined4 *)(unaff_r4 + 0x480);
      }
      else {
        iVar1 = func_0x0c178ad8();
        uVar2 = *(undefined4 *)(unaff_r4 + 0x480);
        if (iVar1 < 0) goto code_r0x0c178fb2;
      }
      iVar1 = func_0x0c110578(uVar2,1,0,0);
      *(undefined2 *)(unaff_r4 + 0x488) = 0;
      *(int *)(unaff_r4 + 0x484) = iVar1;
    } while (-1 < iVar1);
    unaff_r9 = *(code **)(unaff_r4 + 0x18);
  } while( true );
}

