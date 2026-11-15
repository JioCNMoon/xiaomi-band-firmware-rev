// accel_test @ 0xc1ca024  (thumb)

void accel_test(uint param_1,uint param_2,int param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if ((0x10 < param_2) || (param_1 >> (param_2 & 0xff) != 0)) {
    param_3 = 0;
    uVar4 = func_0x0c064b8a(0x2c68194c,0xb9,0,param_4,param_4);
  }
  while( true ) {
    uVar1 = (uint)uVar4;
    uVar2 = (int)((ulonglong)uVar4 >> 0x20) - 1;
    uVar4 = CONCAT44(uVar2,uVar1);
    if (uVar2 == 0xffffffff) break;
    iVar3 = (int)*param_4 >> 3;
    *(byte *)(param_3 + iVar3) =
         (byte)((uVar1 >> (uVar2 & 0xff) & 1) << (~*param_4 & 7)) | *(byte *)(param_3 + iVar3);
    *param_4 = *param_4 + 1;
  }
  return;
}


