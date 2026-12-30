// FUN_0c4210b0 @ 0xc4210b0  (thumb)

void FUN_0c4210b0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar1 = func_0x0c4c8210(param_1,param_2 >> 4,param_3,0x80);
  if (iVar1 == 7) {
    func_0x0c4c8980(auStack_34,0,0x2c);
    uStack_30 = 0x250001;
    uStack_28 = 0x200eb708;
    (*pcRam200eb6e0)(auStack_34);
  }
  return;
}


