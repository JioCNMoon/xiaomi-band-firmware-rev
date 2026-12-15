// FUN_0c0d2200 @ 0xc0d2200  (thumb)

undefined4
FUN_0c0d2200(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    if (*(char *)(param_1 + 0xe38) != param_5) {
      *(char *)(param_1 + 0xe38) = param_5;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a66ef,(int)cRam2ce47c6c,0x200a4ac2,param_5,param_3);
      if (param_5 == '\x02') {
        if (*(char *)(param_1 + 0xe3a) == '\x05') {
          *(undefined1 *)(param_1 + 0xe3a) = 6;
        }
        if (*(char *)(param_1 + 0xe39) == '\x03') {
          *(undefined1 *)(param_1 + 0xe39) = 4;
          iVar2 = *(int *)(param_1 + 0x14);
          if (iVar2 == 0) {
            uVar1 = 0;
            uVar3 = 0;
          }
          else {
            uVar1 = *(undefined4 *)(iVar2 + 0x4f8);
            uVar3 = *(undefined4 *)(iVar2 + 0x4fc);
          }
          *(undefined4 *)(param_1 + 0xe70) = uVar1;
          *(undefined4 *)(param_1 + 0xe74) = uVar3;
        }
        func_0x0c0eea04(param_1 + 0xe18,0,0x20);
        *(undefined1 *)(param_1 + 0xe44) = 0;
        *(undefined4 *)(param_1 + 0xe48) = 0;
        *(undefined4 *)(param_1 + 0xe4c) = 0;
        *(undefined4 *)(param_1 + 0xe58) = 0;
        *(undefined4 *)(param_1 + 0xe5c) = 0;
        *(undefined4 *)(param_1 + 0xe60) = 0;
        *(undefined4 *)(param_1 + 0xe64) = 0;
        *(undefined2 *)(param_1 + 0xe68) = 0;
      }
    }
    uVar1 = 3;
  }
  return uVar1;
}


