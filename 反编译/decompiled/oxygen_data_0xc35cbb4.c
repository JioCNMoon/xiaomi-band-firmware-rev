/* oxygen_data @ 0xc35cbb4 */

undefined4 oxygen_data(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  float in_s15;
  
  uVar1 = (uint)*(byte *)(param_1 + 8);
  if (uVar1 == 0) {
    func_0x0c130d74(3,uRam0c35cc04);
    uVar2 = 0xffffffea;
  }
  else {
    *(uint *)(*(int *)(uVar1 + 0x5c) + 0x10) = (uint)(0.0 < in_s15) * (int)in_s15;
    uVar2 = *(undefined4 *)(*(int *)(uVar1 + 0x5c) + 0x10);
    func_0x0c67de50();
    func_0x0c130d74(6,uRam0c35cc00,uRam0c35cbfc,uVar2);
    uVar2 = 0;
  }
  return uVar2;
}

