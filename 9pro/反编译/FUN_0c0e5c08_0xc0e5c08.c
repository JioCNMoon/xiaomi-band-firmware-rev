//  @ 0xc0e5c08  (thumb)

int FUN_0c0e5c08(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (-1 < param_1) {
    uVar4 = func_0x0c2fe1f4(param_1,param_2,0,0,2);
    uVar2 = (uint)uVar4;
    iVar3 = uVar2 - 0x18;
    if (uVar2 < 0x19) {
      func_0x0c06b0e8(3,0x2c6403f1,0x2c6403e3,0x2c640ff8,uVar2);
    }
    else {
      func_0x0c2fe1f4(param_1,(int)((ulonglong)uVar4 >> 0x20),0,0,0);
      iVar1 = func_0x0c2ff458(param_1,param_2,0x18);
      if (iVar1 == 0x18) {
        uVar2 = (uint)*(ushort *)(param_2 + 0xe);
        if (uVar2 == param_3) {
          if (iVar3 != uVar2 * (iVar3 / (int)uVar2)) {
            func_0x0c06b0e8(3,0x2c640437,0x2c6403e3,0x2c640ff8,iVar3);
            iVar3 = (uint)*(ushort *)(param_2 + 0xe) *
                    (iVar3 / (int)(uint)*(ushort *)(param_2 + 0xe));
          }
          func_0x0c06b0e8(4,0x2c640453,0x2c6403e3,0x2c640ff8,iVar3);
          return iVar3;
        }
        func_0x0c06b0e8(3,0x2c640415,0x2c6403e3,0x2c640ff8,param_3,uVar2);
      }
      else {
        func_0x0c06b0e8(3,0x2c640405,0x2c6403e3,0x2c640ff8);
      }
    }
  }
  return -1;
}


