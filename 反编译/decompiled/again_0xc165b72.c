/* again @ 0xc165b72 */

undefined4 again(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  
  if (*(char *)(param_2 + 10) == '\0') {
    func_0x0c146998(*(undefined4 *)(param_1 + 0xcc));
    cVar1 = *(char *)(unaff_r6 + 0x24);
    *(char *)(unaff_r4 + 0xa8) = cVar1;
    func_0x0c165b0c(cVar1 == '\0');
    func_0x0c147124(*(undefined4 *)(unaff_r4 + 0xcc));
    uVar2 = 0;
  }
  else {
    func_0x0c4c8414(0xa90,uRam0c165bc0);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}

