// create_opus_encoder @ 0xc44caa4  (thumb)

void create_opus_encoder(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint extraout_r1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (-1 < (int)param_2) goto LAB_0c44cabc;
  uVar1 = 0xca7;
  while( true ) {
    func_0x0c064b8a(0x2c65dea0,uVar1,0);
    param_2 = extraout_r1;
LAB_0c44cabc:
    if (param_2 < *(uint *)(iVar2 + 0x2c)) break;
    uVar1 = 0xca8;
  }
  uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x38) + param_2 * 4);
  FUN_0c442d48(uVar1,0xfffffff9,4);
  func_0x0c1509b4(param_1,uVar1);
  return;
}


