// watchface_trial_update_current @ 0xc01025c  (FUN_0c3a2658)

undefined2 *
watchface_trial_update_current(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_2;
  puVar1 = (undefined2 *)(*pcRam200e0dac)(0x528);
  if (puVar1 == (undefined2 *)0x0) {
    func_0x0c0295c4(4,0x200a0881,0x200a085b,(int)cRam2cd5489c,0x200a0881,uVar4,param_3);
    return (undefined2 *)0x0;
  }
  func_0x0c02940c(puVar1,0,0x528);
  *puVar1 = 0x101;
  *(undefined1 *)(puVar1 + 0x27a) = 0;
  *(undefined1 *)(puVar1 + 1) = param_1;
  *(undefined4 *)(puVar1 + 0x27c) = 0;
  *(undefined4 *)(puVar1 + 0x27e) = 0;
  *(char *)(puVar1 + 0x280) = (char)param_2;
  func_0x0c0293cc(puVar1 + 2);
  puVar2 = (undefined4 *)(*pcRam200e0dac)(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c0295c4(4,0x200a0881,0x200a0887,(int)cRam2cd5489c,0x200a0881,uVar4,param_3);
  }
  else {
    *puVar2 = 0x200a2cb8;
    *(undefined1 *)(puVar2 + 2) = 0x37;
    iVar3 = (*pcRam200e0dac)(0xdc);
    puVar2[1] = iVar3;
    if (iVar3 != 0) {
      func_0x0c010100(puVar2);
      *(undefined4 **)(puVar1 + 0x14) = puVar2;
      goto LAB_0c010322;
    }
    func_0x0c0295c4(4,0x200a0881,0x200a08a7,(int)cRam2cd5489c,0x200a0881);
    (*pcRam200e0da4)(puVar2);
  }
  *(undefined4 *)(puVar1 + 0x14) = 0;
  func_0x0c0295c4(4,0x200a0881,0x200a08cf,(int)cRam2cd5489c,0x200a0881);
LAB_0c010322:
  func_0x0c0101f4(puVar1);
  return puVar1;
}


