// monkey_recorder_get_next @ 0xc044f4c  (thumb)

uint monkey_recorder_get_next(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uStack_98;
  uint uStack_94;
  
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    func_0x0c064b8a(0x2c5da8f8,0x274,0);
  }
  uVar1 = *(uint *)(iVar4 + 4);
  if (uVar1 != 0) {
    if (uVar1 == uRam200b39e0) {
      uVar1 = func_0x0c068350(param_2,param_3,0x2c5daab3);
    }
    else {
      uVar1 = 0;
    }
    do {
      iVar2 = *(int *)(*(int *)(iVar4 + 4) + 0x20);
      iVar2 = (**(code **)(iVar2 + 0x10))(iVar2,0x601,&uStack_98);
      if (iVar2 < 0) {
        func_0x0c06b0e8(3,0x2c5daaca,0x2c5db742);
        return 0;
      }
      func_0x0c486a24(*(undefined4 *)(*(int *)(iVar4 + 4) + 0x28),
                      *(undefined4 *)(*(int *)(iVar4 + 4) + 0x2c),uStack_94 / uStack_98,
                      (int)(uStack_94 / uStack_98) >> 0x1f);
      iVar2 = func_0x0c068350((undefined1 *)(param_2 + uVar1),param_3 - uVar1,0x2c5daaed);
      uVar3 = iVar2 + uVar1;
      if (param_3 <= uVar3) {
        *(undefined1 *)(param_2 + uVar1) = 0;
        break;
      }
      iVar2 = *(int *)(*(int *)(iVar4 + 4) + 0x44);
      *(int *)(iVar4 + 4) = iVar2;
      uVar1 = uVar3;
    } while (iVar2 != 0);
    if (0 < (int)uVar1) {
      uVar3 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar3 + uVar1;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
    }
  }
  return uVar1;
}


