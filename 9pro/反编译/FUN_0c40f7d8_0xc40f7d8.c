//  @ 0xc40f7d8  (thumb)

void FUN_0c40f7d8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if ((*(char *)(param_1 + 0x1b) != '\0') && (*(char *)(*(int *)(param_1 + 4) + 0x638) != '\x02')) {
    *(undefined2 *)(*(int *)(param_1 + 4) + 0x638) = 0x202;
    func_0x0c18b3e0(4,0x2c76456c,0x2c764651,0x45,0x2c76456c,param_2);
    (**(code **)(param_1 + 0x50))(2);
    FUN_0c40f538(*(undefined4 *)(param_1 + 4));
  }
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (*(char *)(param_1 + 0x14) == '\x02') {
      func_0x0c18b3e0(4,0x2c76456c,0x2c76466c,0x45,0x2c76456c,param_2);
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x638) != '\x02') {
      *(undefined2 *)(*(int *)(param_1 + 4) + 0x638) = 0x202;
      (**(code **)(param_1 + 0x50))(2);
      func_0x0c18b3e0(4,0x2c76456c,0x2c76467d,0x45,0x2c76456c,param_2);
    }
    puVar1 = *(undefined4 **)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x14) = 0;
    puVar2 = (undefined4 *)puVar1[0x185];
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0x3e99999a;
    }
    func_0x0c3f0ab0(puVar1[0x186]);
    func_0x0c3f0940(puVar1[0x187]);
    func_0x0c3f0940(puVar1[0x188]);
    FUN_0c40aaa0(puVar1[0x184]);
    func_0x0c4349c0(puVar1 + 0xc,0,0x18);
    func_0x0c4349c0(puVar1 + 6,0);
    *(undefined1 *)(puVar1 + 0x16f) = 0;
    puVar1[0x174] = 0;
    puVar1[0x175] = 0;
    *(undefined2 *)((int)puVar1 + 0x5be) = 3;
    *(undefined2 *)(puVar1 + 0x170) = 0;
    func_0x0c4349c0((int)puVar1 + 0x5c2,0,10);
    func_0x0c4349c0(puVar1 + 0xb5,0,0x168);
    func_0x0c4349c0(puVar1 + 0x150,0,0x24);
    func_0x0c4349c0(puVar1 + 0x159,0);
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    puVar1[0x18d] = 0;
    puVar1[400] = 0;
    puVar1[0x191] = 0;
    *puVar1 = 0;
    puVar1[1] = 2000000000;
    puVar1[2] = 0;
    *(undefined1 *)((int)puVar1 + 0xd) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1[0x176] = 0;
    puVar1[0x177] = 0;
    *(undefined2 *)(puVar1 + 0x178) = 0;
    puVar1[0x16e] = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined2 *)(puVar1 + 0x17a) = 0;
    *(undefined1 *)((int)puVar1 + 0x5bd) = 0;
    FUN_0c40aaa0(puVar1[0x182]);
    FUN_0c40aaa0(puVar1[0x181]);
    FUN_0c40aaa0(puVar1[0x183]);
    func_0x0c4349c0(puVar1 + 0x12,0,0x168);
    *(undefined2 *)((int)puVar1 + 0x5e6) = 0;
    func_0x0c4349c0(puVar1 + 0xb1,0,4);
    func_0x0c4349c0((int)puVar1 + 0x5ea,0,0x10);
    func_0x0c4349c0((int)puVar1 + 0x5fa,0,4);
    *(undefined1 *)((int)puVar1 + 0x5fd) = 0xff;
    puVar1[0xb2] = 0xc47a0000;
    puVar1[0xb3] = 0xc47a0000;
    puVar1[0xb4] = 0xc47a0000;
    *(undefined1 *)((int)puVar1 + 0x5fe) = 0;
    *(undefined2 *)((int)puVar1 + 0x5de) = 0;
    *(undefined2 *)((int)puVar1 + 0x5e2) = 0;
    *(undefined2 *)(puVar1 + 0x179) = 0;
    puVar1[5] = 0;
    func_0x0c18b3e0(2,0x2c76456c,0x2c76455d,0x49,0x2c76456c);
    return;
  }
  return;
}


