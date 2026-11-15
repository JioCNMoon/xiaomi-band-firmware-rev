/* sevenoldstyle @ 0xc7c10e4 */

undefined4 sevenoldstyle(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  func_0x0c79629a();
  func_0x0c4c89d4(0,0,param_3 << 2);
  iVar1 = func_0x0c1309d0();
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)0xfffffffc;
    do {
      uVar2 = func_0x0c130708();
      puVar3 = puVar3 + 1;
      *puVar3 = uVar2;
      iVar1 = func_0x0c1309d0(0);
    } while (iVar1 != 0);
  }
  func_0x0c13904c();
  return 0;
}

