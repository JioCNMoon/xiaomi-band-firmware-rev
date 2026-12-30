// FUN_0c39c508 @ 0xc39c508  (thumb)

void FUN_0c39c508(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if (param_2 == 0x2cd464bc) {
    if (param_4[8] != '\x04') {
      FUN_0c39afbc(param_1,param_4);
      return;
    }
    FUN_0c130d20(6,0x2cb77cf0,0x2cb777d8);
    iVar4 = FUN_0c31afe0(0x2cb77c10,0);
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    FUN_0c141fe0(0,&uStack_48);
    iVar2 = iStack_44;
    uVar1 = uStack_48;
    func_0x0c4c8980(&uStack_48,0,0x2c);
    cVar3 = FUN_0c36f560();
    uVar5 = cVar3 * 900;
    iStack_50 = uVar5 + uVar1;
    iStack_4c = iVar2 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
    FUN_0c134a70(&iStack_50,&uStack_48);
    *(bool *)(param_1 + 0x12f) =
         iVar4 == (iStack_34 + 0x76c) * 10000 + iStack_38 * 100 + 100 + iStack_3c;
    LE_Set_Scan_Parameters(param_1,0x49);
    if (*(char *)(param_1 + 0x100) == '\x01') {
      FUN_0c130d20(6,0x2cb77b90,0x2cb777d8,3);
      FUN_0c366f1c(param_1 + 0x160);
      FUN_0c366f1c(param_1 + 0x17c);
      FUN_0c39b480(param_1,3);
    }
  }
  else {
    if (param_2 == 0x2cd4640c) {
      FUN_0c39c2cc(param_1,param_4);
      return;
    }
    if (param_2 == 0x2cd4643c) {
      if (*param_4 == '\x03') {
        *(undefined1 *)(param_1 + 0x12e) = 1;
      }
      else if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x12e) = 0;
      }
    }
    else {
      if (param_2 == 0x2ccdb8c8) {
        *(char *)(param_1 + 300) = param_4[8];
        return;
      }
      if ((param_2 == 0x2cd1133c) && (param_4[8] == '\x03')) {
        FUN_0c130d20(6,0x2cb77b84,0x2cb777d8);
        if (*(char *)(param_1 + 0x100) == '\x01') {
          FUN_0c130d20(6,0x2cb77b90,0x2cb777d8,1);
          FUN_0c366f1c(param_1 + 0x160);
          FUN_0c39b480(param_1,1);
        }
      }
    }
  }
  return;
}


