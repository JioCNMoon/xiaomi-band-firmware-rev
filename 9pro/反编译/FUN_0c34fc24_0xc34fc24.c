//  @ 0xc34fc24  (thumb)

undefined8
FUN_0c34fc24(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = *param_6;
  uVar3 = param_6[1];
  puVar1 = (undefined4 *)func_0x0c07112c(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = func_0x0c1520f8(param_1,0x2c64c854,uVar2,uVar3,0x2c64c854);
    if ((int)((ulonglong)uVar4 >> 0x20) == -7) {
      uVar5 = func_0x0c35c2f8(param_1);
      puVar1[1] = (int)uVar5;
      func_0x0c35baf8(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,0xfffffff9);
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      *puVar1 = param_1;
      if (param_4 == -1) {
        *(undefined4 **)(param_3 + 0x28) = puVar1;
      }
      uVar2 = 1;
      uVar3 = 1;
      goto LAB_0c34fc8e;
    }
    func_0x0c35baf8(param_1);
    func_0x0c070790(puVar1);
  }
  uVar2 = 0;
  uVar3 = 6;
LAB_0c34fc8e:
  return CONCAT44(uVar3,uVar2);
}


