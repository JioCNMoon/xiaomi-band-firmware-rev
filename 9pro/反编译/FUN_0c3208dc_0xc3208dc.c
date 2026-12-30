// FUN_0c3208dc @ 0xc3208dc  (thumb)

void FUN_0c3208dc(undefined4 param_1,undefined4 param_2,ushort *param_3,uint param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  ushort auStack_1a [3];
  
  if (piRam200d4eac != (int *)0x0) {
    if ((param_4 & 0xffff) == 0x70) {
      uVar1 = *param_3;
    }
    else {
      uVar1 = (ushort)(byte)*param_3;
    }
    if ((param_4 >> 0x10 == 0x200b) || (param_4 >> 0x10 == 0x2041)) {
      iVar4 = *piRam200d4eac;
      auStack_1a[0] = uVar1;
      if (*(code **)(iVar4 + 0x70) != (code *)0x0) {
        (**(code **)(iVar4 + 0x70))(0,0x14,auStack_1a,2);
      }
      if (auStack_1a[0] == 0) {
        FUN_0c070790(*(undefined4 *)(iVar4 + 0x80));
        *(undefined4 *)(iVar4 + 0x80) = *(undefined4 *)(iVar4 + 0x84);
      }
      else {
        FUN_0c070790(*(undefined4 *)(iVar4 + 0x84));
      }
      *(undefined4 *)(iVar4 + 0x84) = 0;
    }
    else {
      iVar4 = *(int *)(*piRam200d4eac + 0x50);
      if ((iVar4 != 0) && (4 < *(byte *)(iVar4 + 5))) {
        uVar3 = (uint)*(byte *)(iVar4 + 6);
        if ((uint)*(byte *)(iVar4 + 5) == uVar3 - 0xb) {
          FUN_0c320858();
        }
        else {
          if (uVar3 == 0x12) {
            uVar2 = 0x10;
          }
          else if (uVar3 == 0x13) {
            uVar2 = 0x11;
          }
          else {
            uVar2 = 1;
          }
          *(undefined1 *)(iVar4 + 6) = uVar2;
        }
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


