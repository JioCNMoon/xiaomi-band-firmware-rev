// FUN_0c0efa36 @ 0xc0efa36  (thumb)

undefined4 FUN_0c0efa36(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uStack_3c;
  undefined3 uStack_3b;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 auStack_33 [3];
  undefined1 auStack_30 [36];
  
  auStack_33 = SUB43((uint)param_4 >> 8,0);
  _uStack_3c = CONCAT31(auStack_33,3);
  auStack_33._1_2_ = (undefined2)((uint)param_4 >> 0x10);
  _uStack_34 = CONCAT11(param_1,1);
  uStack_38 = param_4;
  iVar1 = bg_grad(0xb,0xd,&uStack_3c,0xc,auStack_30,0x20);
  if (iVar1 != 0) {
    FUN_0c454e8c(auStack_30,iVar1);
  }
  return 0;
}


