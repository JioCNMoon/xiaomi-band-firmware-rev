/* fontStyle @ 0xc3e8b08 */

void fontStyle(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  
  iVar1 = func_0x0c360ef0();
  *(int *)(unaff_r4 + 0xdc) = iVar1;
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c3e8b58,uRam0c3e8b3c,*puVar3);
  }
  iVar1 = func_0x0c360ef0();
  *(int *)(unaff_r4 + 0xe0) = iVar1;
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c3e8b54,uRam0c3e8b3c,*puVar3);
  }
  uVar2 = func_0x0c360f64();
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar2;
  return;
}

