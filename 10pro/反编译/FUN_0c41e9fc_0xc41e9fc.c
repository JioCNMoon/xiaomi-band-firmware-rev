// FUN_0c41e9fc @ 0xc41e9fc  (thumb)

undefined4 FUN_0c41e9fc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 auStack_38 [32];
  
  func_0x0c4c8980(auStack_38,0,0x20);
  uStack_40 = 0;
  uStack_3c = 0;
  iVar1 = FUN_0c3ff2fc();
  xcE(iVar1 + 0x20,0x2cb8e8f8,&uStack_40,(int)&uStack_40 + 1,(int)&uStack_40 + 2,(int)&uStack_40 + 3
      ,&uStack_3c,(int)&uStack_3c + 1);
  FUN_0c12a8bc(auStack_38,0x20,0x2cb91c8c,uStack_40 & 0xff,uStack_40 >> 8 & 0xff,uStack_40 >> 0x10 & 0xff,
     uStack_40 >> 0x18,(undefined1)uStack_3c,uStack_3c._1_1_);
  FUN_0c130d20(4,0x2cb91ca8,0x2cb91c34,0x2cd1d200,auStack_38);
  func_0x0c4c7f10(param_1,auStack_38);
  uVar2 = func_0x0c4c85b0(auStack_38);
  *param_2 = uVar2;
  return 1;
}


