// FUN_0c65d0cc @ 0xc65d0cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65d0cc(undefined1 param_1,int param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [64];
  undefined1 uStack_2c;
  
  *(undefined4 *)(unaff_r5 + 0x44) = unaff_r4;
  *(undefined1 *)(param_2 + 9) = param_1;
  pcVar2 = (char *)func_0x0c596910(0x2b8);
  pcRam20106c70 = pcVar2;
  if (pcVar2 != (char *)0x0) {
    func_0x0c595e30(pcVar2 + 0x10,param_3 << 1,0x2a8);
    *(int *)(pcVar2 + 4) = param_2;
    func_0x0c596e18(auStack_ac,0,0x81);
    FUN_0ca4ecfc(auStack_ac,0x2cc575b8,0x40);
    FUN_0ca4ecfc(auStack_6c,pcRam20106c70 + 0x10,0x40);
    pcVar2 = pcRam20106c70;
    uStack_2c = 3;
    uVar3 = FUN_0c657ad4(auStack_ac);
    pcVar1 = pcRam20106c70;
    *(undefined4 *)(pcVar2 + 8) = uVar3;
    (**(code **)(*(int *)(pcVar1 + 8) + 0x3c))(*(int *)(pcVar1 + 8),0xc65d041,param_2,0);
    (**(code **)(*(int *)(pcRam20106c70 + 8) + 0x4c))
              (*(int *)(pcRam20106c70 + 8),&UNK_0c65d1c9,param_2,0);
    pcVar2 = pcRam20106c70;
    if (*pcRam20106c70 != '\x03') {
      iVar4 = func_0x0c597210(param_2,0);
      if (iVar4 == 0) {
        iVar4 = FUN_0c89e6c8(param_2);
      }
      else {
        func_0x0c5972e8();
      }
      FUN_0c65ca04(iVar4);
      pcVar2 = pcRam20106c70;
      *pcRam20106c70 = '\x03';
    }
    pcVar2[0xc] = '\x01';
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c);
  return;
}


