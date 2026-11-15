// on_destroy @ 0xc1e0f7c  (thumb)

int on_destroy(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = func_0x0c2fe1b4(param_1,0x2802,param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c1d97ec(3,0x2c6843f8,0x33e,0x2c684f8c,0x2c684418,*puVar2);
  }
  else {
    func_0x0c1d97ec(4,0x2c6843f8,0x342,0x2c684f8c,0x2c684443,*(undefined1 *)((int)param_2 + 10));
    func_0x0c1d97ec(4,0x2c6843f8,0x343,0x2c684f8c,0x2c684459,*param_2);
    func_0x0c1d97ec(4,0x2c6843f8,0x344,0x2c684f8c,0x2c684467,param_2[1]);
    func_0x0c1d97ec(4,0x2c6843f8,0x345,0x2c684f8c,0x2c684476,*(undefined2 *)(param_2 + 2));
    func_0x0c1d97ec(4,0x2c6843f8,0x346,0x2c684f8c,0x2c684484,*(undefined1 *)((int)param_2 + 10));
    func_0x0c1d97ec(4,0x2c6843f8,0x347,0x2c684f8c,0x2c684492,*(undefined1 *)((int)param_2 + 0xb));
    uVar3 = (uint)*(byte *)((int)param_2 + 0xb);
    if ((uVar3 == 0x20) || ((uVar3 < 0x19 && ((int)((0x1010102U >> uVar3) << 0x1f) < 0)))) {
      iVar1 = 0;
    }
    else {
      func_0x0c1d97ec(3,0x2c6843f8,0x353,0x2c684f8c,0x2c6844a0,uVar3);
      iVar1 = -1;
    }
  }
  return iVar1;
}


