// FUN_0c65c148 @ 0xc65c148  (thumb)

void FUN_0c65c148(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  pcVar1 = (char *)func_0x0c597408();
  iVar2 = func_0x0c5971f8(param_1);
  if (*pcVar1 == '\0') {
    iVar3 = iRam20106c6c;
    if (*(int *)(iRam20106c6c + 0xc) != 0) {
      iVar3 = func_0x0c597298();
      if (iVar2 == iVar3) {
        FUN_0ca4ef40(6,0,0x2cc57408,0x2cc5646c,0x2cdcb4a8);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc573ec,0x2cc5646c,0x2cdcb4a8);
      FUN_0c5f7f48(*(undefined4 *)(iRam20106c6c + 0xc));
      iVar3 = iRam20106c6c;
      *(undefined4 *)(iRam20106c6c + 0xc) = 0;
    }
    uVar4 = FUN_0c5f7db8(iVar2);
    iVar2 = iRam20106c6c;
    *(undefined4 *)(iVar3 + 0xc) = uVar4;
    func_0x0c597290(*(undefined4 *)(iVar2 + 0xc),8,0xfffffff4,0);
    iVar2 = *(int *)(*(int *)(iRam20106c6c + 0xc) + 0x44);
    if (iVar2 == 0) {
      uVar5 = 0x100;
    }
    else {
      uVar5 = 0x2000 / iVar2 & 0xffff;
    }
    func_0x0c597708(*(int *)(iRam20106c6c + 0xc),uVar5);
    (**(code **)(*(int *)(iRam20106c6c + 4) + 0x1c))
              (*(int *)(iRam20106c6c + 4),6,0,pcVar1 + 8,pcVar1[0x10a]);
  }
  return;
}


