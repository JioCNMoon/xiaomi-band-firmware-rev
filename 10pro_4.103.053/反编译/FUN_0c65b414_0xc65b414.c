// FUN_0c65b414 @ 0xc65b414  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65b414(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_9c [64];
  undefined1 auStack_5c [64];
  undefined1 uStack_1c;
  
  pcVar2 = (char *)func_0x0c596910(0x318);
  pcRam20106c64 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    func_0x0c595e30(pcVar2 + 0x14,param_3,0x2a8);
    *(undefined4 *)(pcVar2 + 4) = param_2;
    func_0x0c596e18(auStack_9c,0,0x81);
    FUN_0ca4ecfc(auStack_9c,0x2cc7b4b4,0x40);
    FUN_0ca4ecfc(auStack_5c,pcRam20106c64 + 0x14,0x40);
    pcVar2 = pcRam20106c64;
    uStack_1c = 3;
    uVar3 = FUN_0c657ad4(auStack_9c);
    pcVar1 = pcRam20106c64;
    *(undefined4 *)(pcVar2 + 8) = uVar3;
    (**(code **)(*(int *)(pcVar1 + 8) + 0x3c))(*(int *)(pcVar1 + 8),0xc65b371,param_2,0);
    (**(code **)(*(int *)(pcRam20106c64 + 8) + 0x4c))
              (*(int *)(pcRam20106c64 + 8),_FUN_0c65b510,param_2,0);
    if ((pcRam20106c64[0x2fd] == '\0') && (pcRam20106c64[0x2fe] == '\0')) {
      pcVar2 = pcRam20106c64;
      if (*pcRam20106c64 != '\x02') {
        uVar3 = *(undefined4 *)(pcRam20106c64 + 4);
        pcVar2[0x10] = '\0';
        pcVar2[0x11] = '\0';
        pcVar2[0x12] = '\0';
        pcVar2[0x13] = '\0';
        iVar4 = func_0x0c597210(uVar3);
        if (iVar4 == 0) {
          iVar4 = FUN_0c89e6c8(uVar3);
        }
        else {
          func_0x0c5972e8();
        }
        pcVar2 = pcRam20106c64;
        pcVar2[0xe] = '\0';
        pcVar2[0xf] = '\0';
        FUN_0c658404(iVar4,pcVar2 + 0x54);
        pcVar2 = pcRam20106c64;
        *pcRam20106c64 = '\x02';
      }
    }
    else {
      FUN_0c65b298(*(undefined4 *)(pcRam20106c64 + 4),5);
      pcVar2 = pcRam20106c64;
    }
    pcVar2[0xc] = '\x01';
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,0x2cdcb42c);
  return;
}


