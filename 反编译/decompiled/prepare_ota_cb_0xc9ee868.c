/* prepare_ota_cb @ 0xc9ee868 */

undefined4 prepare_ota_cb(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r7;
  
  iVar4 = func_0x0c6093fc();
  if (iVar4 != 4) {
    func_0x0c6093fc();
    func_0x0c60947c();
    func_0x0c609ed0();
    func_0x0c60bc28();
    piVar1 = (int *)func_0x0c9ee510();
    iVar4 = *piVar1;
    if (iVar4 == 0) {
      func_0x0ca008f4();
      iVar4 = func_0x0ca00b6c();
    }
    uVar2 = func_0x0ca0139c(iVar4,0);
    func_0x0ca00404(uVar2,uRam0c9ee898);
    func_0x0ca0013c(uVar2,9,0);
    *(undefined2 *)unaff_r7 = 0;
    *(undefined1 *)((int)unaff_r7 + 2) = 0;
    func_0x0ca000f4(uVar2,*unaff_r7,0);
    func_0x0ca00fe4(uVar2,0xb2,0);
    func_0x0ca001e4(uVar2,1,0);
    uVar2 = func_0x0ca00e8c(uVar2);
    func_0x0ca000dc(uVar2,0);
    func_0x0ca013bc(uVar2,uRam0c9ee89c,0);
    uVar3 = func_0x0ca00f2c(10);
    *(char *)(unaff_r7 + 1) = (char)uVar3;
    *(char *)((int)unaff_r7 + 6) = (char)((uint)uVar3 >> 0x10);
    *(char *)((int)unaff_r7 + 5) = (char)((uint)uVar3 >> 8);
    func_0x0ca01124(uVar2,unaff_r7[1],0);
    func_0x0ca00aac(uVar2,uRam0c9ee898);
    func_0x0ca0013c(uVar2,9,0,0);
    uVar3 = func_0x0c609a9c();
    func_0x0ca0137c(uVar2,uVar3);
    return 1;
  }
  return 1;
}

