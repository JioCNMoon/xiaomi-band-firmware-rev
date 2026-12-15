// FUN_0c7df078 @ 0xc7df078  (thumb)

void FUN_0c7df078(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((param_1 != 0) && (puVar2 = *(undefined4 **)(param_1 + 0xc), puVar2 != (undefined4 *)0x0)) {
    puVar2[3] = 0;
    FUN_0ca4ef40(6,0,0x2cca39f0,0x2cc946f0,0x2cde737c);
    (**(code **)(puVar2[7] + 0x70))(puVar2[7],puVar2[1]);
    uVar1 = func_0x0c5974a8();
    func_0x0c596960(uVar1,0);
    FUN_0c7deffc(puVar2);
    func_0x0c596960(uVar1,1);
    (*(code *)0x1c02cdb5)(*puVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde737c);
  return;
}


