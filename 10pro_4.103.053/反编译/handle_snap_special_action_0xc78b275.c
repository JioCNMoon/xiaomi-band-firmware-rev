// handle_snap_special_action @ 0xc78b275  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_snap_special_action(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  
  piVar2 = _LAB_0c78b2d0;
  if (param_2 == 0) {
    return;
  }
  pbVar3 = *(byte **)(param_2 + 0xb00);
  if (pbVar3 != (byte *)0x0) {
    func_0x0ca4ef40(6,0,_LAB_0c78b2dc,_LAB_0c78b2d8,_LAB_0c78b2d4,*_LAB_0c78b2d0);
    if ((*piVar2 == 0x202) || (*piVar2 == 0x216)) {
      bVar1 = *pbVar3;
      *(byte **)(param_1 + 0x38) = pbVar3;
      *(byte **)(param_1 + 0x3c) = pbVar3 + 1;
      *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
      *(undefined4 *)(param_1 + 0x40) = 1;
      *(undefined1 *)(param_1 + 0x36) = 0;
      return;
    }
  }
  return;
}


