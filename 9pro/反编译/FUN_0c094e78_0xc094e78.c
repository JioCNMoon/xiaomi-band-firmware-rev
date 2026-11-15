//  @ 0xc094e78  (thumb)

int FUN_0c094e78(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 auStack_2c [16];
  
  if (((int)(*param_2 << 0x1f) < 0) && (param_2[1] != 0)) {
    uVar2 = param_2[1] + 0xfff & 0xfffff000;
    if (uVar2 < 0x100) {
      uVar2 = 0x100;
    }
  }
  else {
    puVar3 = (undefined1 *)(*param_2 & 2);
    if (puVar3 == (undefined1 *)0x0) goto LAB_0c094ebc;
    uVar2 = 0;
  }
  func_0x0c4349f0(auStack_2c,0x2c5e5234,0xc);
  if ((uVar2 == 0) || (iVar1 = func_0x0c064776(auStack_2c,uVar2), iVar1 == 0)) {
    if ((int)(*param_2 << 0x1e) < 0) goto LAB_0c094efe;
  }
  else {
    func_0x0c064b8a(0x2c623bcb,0x101,0);
LAB_0c094efe:
    auStack_2c[0] = (undefined1)param_2[2];
  }
  puVar3 = auStack_2c;
LAB_0c094ebc:
  iVar1 = func_0x0c066a00(param_1,puVar3,param_3,param_4);
  if (puVar3 != (undefined1 *)0x0) {
    func_0x0c064760(puVar3);
  }
  return -iVar1;
}


