// FUN_0c283efc @ 0xc283efc  (thumb)

undefined4 FUN_0c283efc(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_9;
  
  uStack_9 = param_1;
  iVar1 = weatherCurrentWindSpeed(0x2c6c1844,0x2c6c18bd,&uStack_9,1);
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c6c18cf,0x2c68b293,0x2c6c3464);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


