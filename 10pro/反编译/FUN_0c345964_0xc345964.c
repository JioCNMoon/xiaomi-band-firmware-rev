// FUN_0c345964 @ 0xc345964  (FUN_0c3a2658)

undefined4
FUN_0c345964(uint param_1,int param_2,ushort param_3,int param_4,byte param_5,undefined1 param_6,
         undefined1 param_7,byte param_8,byte *param_9)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_5 | param_4 << 8;
  if ((param_1 < *param_9) || (param_9[1] < param_1)) {
    func_0x0c130d20(3,0x2cb6c2d8,0xffffffea,uVar2,param_4);
  }
  else if ((param_8 < param_9[2]) || (param_9[3] < param_8)) {
    func_0x0c130d20(3,0x2cb6c2f4,0xffffffea,uVar2,param_4);
  }
  else {
    iVar1 = (int)(short)(param_3 | (ushort)(param_2 << 8));
    if ((iVar1 < *(int *)(param_9 + 4)) || (*(int *)(param_9 + 8) < iVar1)) {
      func_0x0c130d20(3,0x2cb6c310,0xffffffea,uVar2,param_4);
    }
    else {
      iVar1 = (int)(short)uVar2;
      if ((iVar1 < *(int *)(param_9 + 0xc)) || (*(int *)(param_9 + 0x10) < iVar1)) {
        func_0x0c130d20(3,0x2cb6c330,0xffffffea,iVar1,param_4);
      }
      else {
        iVar1 = *(int *)(param_9 + 0x14);
        if ((iVar1 <= CONCAT11(param_6,param_7)) &&
           (iVar1 = *(int *)(param_9 + 0x18), CONCAT11(param_6,param_7) <= iVar1)) {
          return 0;
        }
        func_0x0c130d20(3,0x2cb6c350,0xffffffea,iVar1,param_4);
      }
    }
  }
  return 0xffffffea;
}


