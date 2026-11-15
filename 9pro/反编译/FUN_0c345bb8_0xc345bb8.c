//  @ 0xc345bb8  (thumb)

void FUN_0c345bb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c3413d0(7);
  if ((int)uVar5 != 0) {
    uVar2 = FUN_0c3451e0((int)((ulonglong)uVar5 >> 0x20));
    func_0x0c06b0e8(7,0x2c7011dd,0x2c70526f,uVar2,param_3);
  }
  FUN_0c3437e4(param_4,1);
  if (*param_4 == 5) {
    iVar3 = func_0x0c434888(0x2c70120f);
    puVar4 = (undefined4 *)func_0x0c071170(iVar3 + 9);
    iVar3 = func_0x0c434888(0x2c70120f);
    func_0x0c4349c0(puVar4,0,iVar3 + 9);
    sVar1 = func_0x0c434888(0x2c70120f);
    *(short *)((int)puVar4 + 6) = sVar1 + 1;
    iVar3 = func_0x0c434888(0x2c70120f);
    func_0x0c4349f0(puVar4 + 2,0x2c70120f,iVar3 + 1);
  }
  else {
    puVar4 = (undefined4 *)func_0x0c071170(8);
    func_0x0c4349c0(puVar4,0,8);
    *(undefined2 *)((int)puVar4 + 6) = 0;
  }
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = param_3;
  if (iRam200d55f8 == 0) {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      func_0x0c06b0e8(3,0x2c70121e);
    }
  }
  else {
    (**(code **)(iRam200d55f8 + 0x2c))(param_1,param_2,puVar4);
  }
  func_0x0c070790(puVar4);
  return;
}


