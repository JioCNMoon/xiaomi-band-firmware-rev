// FUN_0c56b54e @ 0xc56b54e  (thumb)

void FUN_0c56b54e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = puRam2011d110;
  puVar1 = (undefined4 *)(puRam2011d110 + 0x18);
  *puRam2011d110 = (char)param_3;
  func_0x0c4c8960(*puVar1,1,param_3,puVar2,param_4);
  if (*(int *)(puRam2011d110 + 0x1c) != 0) {
    func_0x0c4c8960(*(int *)(puRam2011d110 + 0x1c),1);
  }
  FUN_0c4072b0(0x17);
  if (iRam200dad00 < 0) {
    FUN_0c130d20(6,0x2cbda228,0x2cbda5b4,0x2cd37bc8);
  }
  iRam2011d10c = iRam2011d10c + 1;
  return;
}


