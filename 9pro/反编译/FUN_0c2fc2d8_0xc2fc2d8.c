//  @ 0xc2fc2d8  (thumb)

undefined4 * FUN_0c2fc2d8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)func_0x0c071140(0x168);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c45ba94(puVar3 + 0x36,0);
    func_0x0c45ba94(puVar3 + 0x39,0);
    func_0x0c064c94(puVar3 + 0x32);
    func_0x0c46a920();
    *puVar3 = 0;
    puVar1 = puRam200d3064;
    puVar3[1] = puRam200d3068;
    puVar2 = puVar3;
    if (puVar1 != (undefined4 *)0x0) {
      *puRam200d3068 = puVar3;
      puVar2 = puRam200d3064;
    }
    puRam200d3064 = puVar2;
    puRam200d3068 = puVar3;
    FUN_0c2f76e4();
  }
  return puVar3;
}


