/* IsFixedPitch @ 0xc740624 */

void IsFixedPitch(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int in_r3;
  undefined2 *unaff_r4;
  code *pcVar3;
  
  pcVar3 = *(code **)(in_r3 + 0x14);
  if (pcVar3 != (code *)0x0) {
    puVar2 = (undefined2 *)func_0x0c780ca8(6);
    *puVar2 = *unaff_r4;
    uVar1 = unaff_r4[1];
    puVar2[2] = 1;
    puVar2[1] = uVar1;
    (*pcVar3)(8);
  }
  func_0x0c780cb4();
  return;
}

