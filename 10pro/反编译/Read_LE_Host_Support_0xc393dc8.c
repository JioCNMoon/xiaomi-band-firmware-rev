// Read_LE_Host_Support @ 0xc393dc8  (FUN_0c3a2658)

void Read_LE_Host_Support(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb766b0,0x2cb766a0,param_4,param_4);
    return;
  }
  sVar5 = *(short *)(param_1 + 0xd0) + 1;
  *(short *)(param_1 + 0xd0) = sVar5;
  if (sVar5 == 0x1e) {
    cVar4 = *(char *)(param_1 + 0x45);
    if (cVar4 != '\0') {
      if (*(char *)(param_1 + 0x44) != '\0') goto LAB_0c393e12;
      goto LAB_0c393e2a;
    }
    *(undefined1 *)(param_1 + 0xd8) = 2;
    func_0x0c130d20(6,0x2cb766c4,0x2cb766a0,2,param_4);
  }
  else {
    if (*(char *)(param_1 + 0x44) != '\0') {
      cVar4 = *(char *)(param_1 + 0x45);
      if (cVar4 == '\0') {
        uVar6 = (uint)*(ushort *)(param_1 + 0x46);
      }
      else {
LAB_0c393e12:
        uVar6 = (uint)*(ushort *)(param_1 + 0x46);
        if (uVar6 < 0x78) {
          uVar2 = uVar6 + 1;
          iVar3 = param_1 + uVar6;
          uVar6 = uVar2 & 0xffff;
          *(char *)(iVar3 + 0x48) = cVar4;
          *(short *)(param_1 + 0x46) = (short)uVar2;
        }
      }
      if (uVar6 == 0x78) {
        *(undefined1 *)(param_1 + 0xd8) = 0;
        func_0x0c130d20(6,0x2cb76700,0x2cb766a0,0x78,param_4);
        uVar1 = 2;
      }
      else {
        uVar1 = 0;
      }
      goto LAB_0c393df8;
    }
LAB_0c393e2a:
    *(undefined1 *)(param_1 + 0xd8) = 1;
    func_0x0c130d20(6,0x2cb766e8,0x2cb766a0,1,param_4);
  }
  uVar1 = 1;
LAB_0c393df8:
  if (*(code **)(param_1 + 0xc0) != (code *)0x0) {
    (**(code **)(param_1 + 0xc0))(uVar1,*(undefined4 *)(param_1 + 0xc4));
  }
  return;
}


