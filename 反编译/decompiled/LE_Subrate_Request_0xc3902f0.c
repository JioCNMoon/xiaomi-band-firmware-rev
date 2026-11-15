/* LE_Subrate_Request @ 0xc3902f0 */

void LE_Subrate_Request(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  
  *(char *)(in_r3 + 0xf) = (char)in_r3;
  iVar1 = func_0x0c367290(unaff_r4 + 0x13,unaff_r4 + 199,0x406);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130750(*puVar2);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c390340,uRam0c39033c,uRam0c390338);
  }
  else {
    func_0x0c3901ec();
  }
  func_0x0c390150();
  (**(code **)(*unaff_r4 + 8))();
  unaff_r4[0x19b] = *(int *)(unaff_r5 + 0x66c);
  return;
}

