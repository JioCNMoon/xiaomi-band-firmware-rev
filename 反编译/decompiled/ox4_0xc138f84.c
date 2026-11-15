/* ox4 @ 0xc138f84 */

void ox4(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  
  if (param_2 <= param_4) {
    iVar2 = *(int *)(unaff_r4 + 8);
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0xc) != unaff_r4) goto code_r0x0c138fcc;
    if (*(uint *)(iVar2 + 4) < 4) {
      return;
    }
    if (param_4 <= (*(uint *)(iVar2 + 4) & 0xfffffffc)) {
      return;
    }
    func_0x0c1241d4(uRam0c138fd4,0x3c);
    func_0x0c1241d4(uRam0c138fd4,0x37);
    func_0x0c1241d4(uRam0c138fd4,0x31,0);
    func_0x0c1241d4(uRam0c138fd4,0x38);
  }
  func_0x0c1241d4(uRam0c138fd4,0x39);
code_r0x0c138fcc:
  uVar1 = func_0x0c1241d4(uRam0c138fd4,0x3a);
  func_0x0c1384b4(uVar1,uRam0c138fe8,0);
  return;
}

