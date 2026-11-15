/* system_vibrator_onRegister @ 0xc448850 */

void system_vibrator_onRegister(void)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar2 = puRam0c44888c;
  if (puRam0c44888c[1] != 0 || puRam0c44888c[1] < (uint)(5 < *puRam0c44888c)) {
    func_0x0c980ac4();
    *puVar2 = 5;
    puVar2[1] = 0;
  }
  puVar3 = puRam0c448890;
  func_0x0c7a0690(uRam0c448894,0);
  uVar5 = uRam0c44889c;
  uVar4 = uRam0c448898;
  uVar1 = uRam0c448858;
  *puVar3 = 0;
  func_0x0c130d74(4,uVar5,uVar1,uVar4);
  return;
}

