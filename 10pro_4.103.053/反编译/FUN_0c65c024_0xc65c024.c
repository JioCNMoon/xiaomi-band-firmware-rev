// FUN_0c65c024 @ 0xc65c024  (thumb)

void FUN_0c65c024(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_9c [64];
  undefined1 auStack_5c [64];
  undefined1 uStack_1c;
  
  pcVar2 = (char *)func_0x0c596910(0x354);
  pcRam20106c68 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    func_0x0c595e30(pcVar2 + 0xac,param_3,0x2a8);
    *(undefined4 *)(pcVar2 + 4) = param_2;
    func_0x0c596e18(auStack_9c,0,0x81);
    FUN_0ca4ecfc(auStack_9c,0x2cc8bf58,0x40);
    FUN_0ca4ecfc(auStack_5c,pcRam20106c68 + 0xac,0x40);
    pcVar2 = pcRam20106c68;
    uStack_1c = 3;
    uVar3 = FUN_0c657ad4(auStack_9c);
    pcVar1 = pcRam20106c68;
    *(undefined4 *)(pcVar2 + 8) = uVar3;
    (**(code **)(*(int *)(pcVar1 + 8) + 0x3c))(*(int *)(pcVar1 + 8),0xc65b7f1,param_2,0);
    (**(code **)(*(int *)(pcRam20106c68 + 8) + 0x4c))
              (*(int *)(pcRam20106c68 + 8),0xc65bee5,param_2,0);
    if (*pcRam20106c68 == '\x03') {
      FUN_0c65b8bc();
    }
    else {
      FUN_0c65bb44(param_2,3);
    }
    pcRam20106c68[0xc] = '\x01';
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,0x2cdcb49c);
  return;
}


