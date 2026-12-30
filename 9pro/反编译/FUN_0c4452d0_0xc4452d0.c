// FUN_0c4452d0 @ 0xc4452d0  (thumb)

undefined4 FUN_0c4452d0(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    if (*(byte *)(param_1 + 0xdc0) != param_2) {
      *(char *)(param_1 + 0xdc0) = (char)param_2;
      city_list_create(4,0x2c75e582,0x2c7708c0,0x45,0x2c75e582,param_2,param_3);
      if (param_2 == 2) {
        if (*(char *)(param_1 + 0xdc2) == '\x05') {
          *(undefined1 *)(param_1 + 0xdc2) = 6;
        }
        cVar2 = *(char *)(param_1 + 0xdc1);
        bVar3 = cVar2 == '\x03';
        if (bVar3) {
          cVar2 = '\x04';
        }
        if (bVar3) {
          *(char *)(param_1 + 0xdc1) = cVar2;
        }
        func_0x0c4349c0(param_1 + 0xda8,0,0x18);
        *(undefined1 *)(param_1 + 0xdcc) = 0;
        *(undefined4 *)(param_1 + 0xdd0) = 0;
        *(undefined4 *)(param_1 + 0xdd4) = 0;
        *(undefined4 *)(param_1 + 0xde0) = 0;
        *(undefined4 *)(param_1 + 0xde4) = 0;
        *(undefined4 *)(param_1 + 0xde8) = 0;
        *(undefined4 *)(param_1 + 0xdec) = 0;
        *(undefined2 *)(param_1 + 0xdf0) = 0;
      }
    }
    uVar1 = 3;
  }
  return uVar1;
}


