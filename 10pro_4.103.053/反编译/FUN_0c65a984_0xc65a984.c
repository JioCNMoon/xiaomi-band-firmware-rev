// FUN_0c65a984 @ 0xc65a984  (thumb)

void FUN_0c65a984(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_a4 [64];
  undefined1 auStack_64 [64];
  undefined1 uStack_24;
  
  pcVar2 = (char *)func_0x0c596910(0x324);
  pcRam20106c5c = pcVar2;
  if (pcVar2 != (char *)0x0) {
    func_0x0c595e30(pcVar2 + 0x20,param_3,0x2a8);
    *(undefined4 *)(pcVar2 + 4) = param_2;
    *(undefined4 *)(pcVar2 + 0xc) = param_1;
    func_0x0c596e18(auStack_a4,0,0x81);
    FUN_0ca4ecfc(auStack_a4,0x2ccd02a0,0x40);
    FUN_0ca4ecfc(auStack_64,pcRam20106c5c + 0x20,0x40);
    pcVar2 = pcRam20106c5c;
    uStack_24 = 3;
    uVar3 = FUN_0c657ad4(auStack_a4);
    pcVar1 = pcRam20106c5c;
    *(undefined4 *)(pcVar2 + 8) = uVar3;
    (**(code **)(*(int *)(pcVar1 + 8) + 0x3c))(*(int *)(pcVar1 + 8),0xc65a8dd,param_2,0);
    (**(code **)(*(int *)(pcRam20106c5c + 8) + 0x4c))
              (*(int *)(pcRam20106c5c + 8),0xc65aaa5,param_2,0);
    if (((pcRam20106c5c[0x123] == '\0') && (pcRam20106c5c[0x309] == '\0')) &&
       (pcRam20106c5c[0x30a] == '\0')) {
      pcVar2 = pcRam20106c5c;
      if (*pcRam20106c5c != '\x02') {
        uVar3 = *(undefined4 *)(pcRam20106c5c + 4);
        pcVar2[0x18] = '\0';
        pcVar2[0x19] = '\0';
        pcVar2[0x1a] = '\0';
        pcVar2[0x1b] = '\0';
        pcVar2[0x1c] = '\0';
        pcVar2[0x1d] = '\0';
        pcVar2[0x1e] = '\0';
        pcVar2[0x1f] = '\0';
        iVar4 = func_0x0c597210(uVar3);
        if (iVar4 == 0) {
          iVar4 = FUN_0c89e6c8(uVar3);
        }
        else {
          func_0x0c5972e8();
        }
        pcVar2 = pcRam20106c5c;
        pcVar2[0x13] = '\0';
        pcVar2[0x14] = '\0';
        pcVar2[0x15] = '\0';
        FUN_0c658404(iVar4,pcVar2 + 0x60);
        pcVar2 = pcRam20106c5c;
        *pcRam20106c5c = '\x02';
      }
    }
    else {
      FUN_0c65a72c(*(undefined4 *)(pcRam20106c5c + 4),5);
      pcVar2 = pcRam20106c5c;
    }
    pcVar2[0x10] = '\x01';
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,0x2cdcb35c);
  return;
}


