/* Remote_Name_Request_Complete @ 0xc386918 */

void Remote_Name_Request_Complete(undefined2 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined8 uStack00000000;
  
  *(undefined2 *)(unaff_r4 + 0x19) = param_1;
  iVar2 = *(int *)(unaff_r5 + -0xc) + unaff_r4;
  uStack00000000 = *(undefined8 *)(iVar2 + 0x660);
  iVar2 = func_0x0c111150(*(undefined4 *)(iVar2 + 0xc),unaff_r4 + 4,0x17);
  if (iVar2 != 0x17) {
    puVar1 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(6,uRam0c386968,uRam0c386964,*puVar1);
  }
  return;
}

