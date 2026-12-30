// FUN_0c5c8df4 @ 0xc5c8df4  (thumb)

void FUN_0c5c8df4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2cbf2320);
  func_0x0c4c8a30(uRam2012043c);
  uVar1 = func_0x0c4c8f30(uRam2012043c);
  FwVerCurrent(uVar1,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8da0(uVar1,0x99,0);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c8420(uVar1,0x172);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c9188(uVar1,2,0,0x3c);
  func_0x0c4c9490(uVar1,0x20121cdc);
  uRam20121560 = func_0x0c4c8f30(uRam2012043c);
  func_0x0c4c8628(uRam20121560,0x172,0x200007d1);
  uVar3 = uRam20121560;
  uVar2 = Keyboard(0x2010cf1c);
  func_0x0c4c8e78(uVar3,uVar2,0);
  func_0x0c4c83f0(uRam20121560,0xc688d7d,0x24,0);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c4c8cb8(uRam20121560,uStack_2c,0);
  func_0x0c4c83f8(uRam20121560,0,0);
  func_0x0c4c8ef0(uRam20121560,uVar1,0xe,0,0x14);
  if (*(char *)(param_1 + 0x204) != '\0') {
    iVar5 = *(int *)(param_1 + 0x208);
    func_0x0c4c9490(uRam20121560,iVar5);
    if (iVar5 == 0) {
      FUN_0c130d20(6,0x2cbf2344);
    }
    else {
      uVar4 = func_0x0c4c85b0(iVar5);
      if (uRam200dcffc < uVar4) {
        FUN_0c130d20(6,0x2cbf2374);
        uRam201216f4 = 1;
      }
      else {
        uRam200dcffc = uRam200dcffc - uVar4;
        cz0J(0x201216f8,iVar5);
        FUN_0c130d20(6,0x2cbf239c,iVar5);
      }
    }
  }
  uVar3 = func_0x0c4c8f30(uRam2012043c);
  uRam20121558 = uVar3;
  uVar1 = Keyboard(0x2010cf1c);
  func_0x0c4c8e78(uVar3,uVar1,0);
  func_0x0c4c8a70(uRam20121558,0xffffff,0);
  func_0x0c4c8da0(uRam20121558,0x99,0);
  func_0x0c4c8bf8(uRam20121558,0);
  func_0x0c4c8420(uRam20121558,0x172);
  func_0x0c4c8960(uRam20121558,1);
  func_0x0c4c8ef0(uRam20121558,uRam20121560,0xe,0,0);
  uVar3 = func_0x0c4c8f30(uRam2012043c);
  uRam2012155c = uVar3;
  uVar1 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar3,uVar1,0);
  func_0x0c4c8a70(uRam2012155c,0xffffff,0);
  func_0x0c4c8da0(uRam2012155c,0x66,0);
  func_0x0c4c8830(uRam2012155c,2,0);
  func_0x0c4c8bf8(uRam2012155c,0);
  func_0x0c4c8420(uRam2012155c,0x172);
  func_0x0c4c8ef0(uRam2012155c,uRam20121560,0xe,0,10);
  lvx_imgbar(uRam2012043c);
  return;
}


