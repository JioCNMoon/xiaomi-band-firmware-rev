// wt_view_create @ 0xc3e91f0  (thumb)

undefined4 wt_view_create(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)func_0x0c071170(8);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = func_0x0c100968(param_1,0x2c7596df);
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = 0xfffffffe;
    piVar3 = (int *)func_0x0c1da288(&UNK_0c465ae1,0,puVar1);
    piVar4 = (int *)func_0x0c10a58c(param_1,4,1);
    *piVar4 = (int)piVar3;
    func_0x0c10889c(param_1,0xfff0b9d8,0x2c759afe);
    func_0x0c476750(param_1,0xfffffffe);
    func_0x0c108804(param_1,piVar3);
    func_0x0c0ffe22(param_1,0xfffffffe);
    func_0x0c109c44(param_1,0xfff0b9d8);
    inter_reminder_start(param_1,1,&UNK_0c4693c9,piVar3);
    func_0x0c0ffd9e(param_1,1,0xffffffff);
    func_0x0c0ffd16(param_1,0xfffffffe);
    if (*piVar3 == 0) {
      *(byte *)(piVar3 + 5) = *(byte *)(piVar3 + 5) | 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}


