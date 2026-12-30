// FUN_0c5ca8d4 @ 0xc5ca8d4  (thumb)

void FUN_0c5ca8d4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(7,0x2cbf2f14);
  if (*(char *)(param_1 + 0x198) == '\0') {
    if (*(char *)(param_1 + 0x1a8) != '\0') {
      FUN_0c130d20(7,0x2cbf2fac,(int)*(char *)(param_1 + 0x1b0));
      FUN_0c130d20(7,0x2cbf2fd4,(int)*(char *)(param_1 + 0x1b1));
      FUN_0c130d20(7,0x2cbf2ffc,*(undefined4 *)(param_1 + 0x1ac));
      if (0 < *(int *)(param_1 + 0x1ac)) {
        FUN_0c9a8f8c();
        return;
      }
      FUN_0c9a8f98(0x2cb9b01c);
      return;
    }
    if (*(char *)(param_1 + 0x19a) != '\0') {
      FUN_0c130d20(7,0x2cbf302c,*(undefined1 *)(param_1 + 0x19b));
      return;
    }
    if (*(char *)(param_1 + 0x19c) != '\0') {
      FUN_0c130d20(7,0x2cbf3044,(int)*(char *)(param_1 + 0x1a4));
      FUN_0c130d20(7,0x2cbf3064,(int)*(char *)(param_1 + 0x1a5));
      FUN_0c130d20(7,0x2cbf3084,*(undefined4 *)(param_1 + 0x1a0));
      FUN_0c9a8f74(0x2cb9b01c,*(int *)(param_1 + 0x1a0) / 10 & 0xff,
                   *(int *)(param_1 + 0x1a0) * 0x66666667);
      return;
    }
  }
  else {
    cVar1 = *(char *)(param_1 + 0x199);
    FUN_0c130d20(7,0x2cbf2f34,cVar1);
    if (cVar1 != '\x02') {
      FUN_0c130d20(7,0x2cbf2f7c);
      return;
    }
    iVar2 = func_0x0c4c81d8(uRam2012043c);
    uVar3 = func_0x0c4c81e0(uRam2012043c,0);
    func_0x0c4c8500(uVar3,0x30,0);
    func_0x0c4c8628(uVar3,0x144,0x200007d1);
    func_0x0c4c8cb8(uVar3,0xffffff,0);
    func_0x0c4c83f8(uVar3,0x19,0);
    func_0x0c4c8240(uVar3,0);
    func_0x0c4c8770(uVar3,0);
    uVar4 = func_0x0c4c86e0(uRam2012043c,iVar2 + -2);
    func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0x14);
    uVar3 = func_0x0c4c8f30(uVar3);
    FwErrCode(uVar3,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8da0(uVar3,0xff,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x130);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c9188(uVar3,2,0);
    func_0x0c4c9490(uVar3,0x2cbf2f50);
  }
  return;
}


