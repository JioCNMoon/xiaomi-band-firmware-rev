// FUN_0c10cc10 @ 0xc10cc10  (FUN_0c3a2658)

undefined4 FUN_0c10cc10(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint uStack_10;
  
  uStack_10 = param_4;
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x18), iVar1 == 0)) {
    func_0x0c124180(0x2cb26e6c,0x769,0);
    goto LAB_0c10cc5a;
  }
  if (param_2 == 0) {
LAB_0c10cc86:
    func_0x0c124180(0x2cb26e6c,0x76c);
  }
  else {
    param_4 = (uint)*(byte *)(param_2 + 8);
    if (param_4 < 2) {
      if (*(char *)(param_2 + 10) != '\0') {
        *(undefined1 *)(param_2 + 8) = 0;
        return 0xffffffea;
      }
      if (*(int *)(param_2 + 0x10) == 0) goto LAB_0c10cc66;
      *(undefined1 *)(param_2 + 8) = 0;
      uVar4 = param_4;
      param_4 = 0;
      do {
        iVar1 = *(int *)(iVar1 + param_4 * 8);
        param_4 = uVar4;
        if ((iVar1 != 0) && (param_4 = *(uint *)(iVar1 + 0x10), param_4 != 0)) {
          if (*(code **)(param_4 + 0x48) == (code *)0x0) {
            return 0xffffffea;
          }
          uVar2 = (**(code **)(param_4 + 0x48))();
          return uVar2;
        }
LAB_0c10cc5a:
        param_2 = 0;
        iVar1 = func_0x0c124180(0x2cb26e6c,0x780);
LAB_0c10cc66:
        if (*(char *)(param_2 + param_4 + 10) != '\0') {
          return 0xffffffea;
        }
        uVar4 = param_4 + 4;
      } while (*(int *)(param_2 + uVar4 * 4) != 0);
      func_0x0c124180(0x2cb26e6c,0x77d,0);
      goto LAB_0c10cc86;
    }
  }
  uVar2 = 0xc10cc9d;
  iVar1 = func_0x0c124180(0x2cb26e6c,0x773,0);
  iVar5 = *(int *)(*(int *)(iVar1 + 0x10) + 0x18);
  if ((iVar5 == 0) || (pbVar3 = *(byte **)(iVar1 + 0x14), pbVar3 == (byte *)0x0)) {
    func_0x0c124180(0x2cb26e6c,0x541,0,iVar5,&uStack_10,uVar2);
  }
  else {
    if (1 < *pbVar3) goto LAB_0c10cce4;
    iVar1 = *(int *)(iVar5 + (uint)*pbVar3 * 8);
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0)) {
      pcVar6 = *(code **)(iVar1 + 0x38);
      if (pcVar6 == (code *)0x0) {
        return 0xffffffff;
      }
      uVar2 = (*pcVar6)(pbVar3 + 8);
      return uVar2;
    }
  }
  func_0x0c124180(0x2cb26e6c,0x547,0);
LAB_0c10cce4:
  func_0x0c124180(0x2cb26e6c,0x544,0);
  return 0xffffffff;
}


