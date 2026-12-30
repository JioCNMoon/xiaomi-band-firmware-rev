// creat_row_to_list @ 0xc1710a2  (thumb)

undefined8 creat_row_to_list(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  uVar4 = sport_ephemeris_expired();
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (uVar3 != 6) {
    if (*(int *)(iVar1 + 4) == -0x80000000) {
      lVar5 = (ulonglong)uVar3 << 0x20;
      uVar2 = 3;
    }
    else {
      uVar2 = func_0x0c14be04(*(undefined4 *)(param_1 + 0x18),iVar1);
      lVar5 = func_0x0c14eba8(param_1,uVar2);
      uVar2 = (undefined4)((ulonglong)lVar5 >> 0x20);
    }
    uVar4 = CONCAT44(uVar2,(int)lVar5);
    func_0x0c14c0d0(param_1,(int)((ulonglong)lVar5 >> 0x20),iVar1,uVar3,param_4);
  }
  return uVar4;
}


