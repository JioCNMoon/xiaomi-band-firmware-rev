// draw_bottom_btn @ 0xc60162c  (FUN_0c3a2658)

void draw_bottom_btn(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [68];
  
  func_0x0c4c8980(auStack_58,0,0x40);
  func_0x0c12a8bc(auStack_58,0x40,0x2cc02db4,0x2cb71bbc);
  iVar1 = func_0x0c110a98(auStack_58,0x407,0x1b6);
  if (-1 < iVar1) {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_64 = 0;
    uVar4 = func_0x0c11129c(iVar1,&uStack_64,0xc);
    if (((int)uVar4 != 0xc) || (uStack_5c._1_1_ != '\x02')) {
      func_0x0c112ae8(iVar1,(int)((ulonglong)uVar4 >> 0x20),0,0);
      uStack_5c = CONCAT22(uStack_5c._2_2_,0x240);
      uStack_64 = 0;
      uStack_60 = 0;
      func_0x0c110524(iVar1,0,0,0,0);
      func_0x0c112640(iVar1,&uStack_64,0xc);
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = uStack_64;
      param_1[1] = uStack_60;
      param_1[2] = uStack_5c;
    }
    func_0x0c0f9e48(iVar1);
    return;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  uVar3 = func_0x0c1306fc(*puVar2);
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cc02dd0,0x2cc02dc0,0x2cd45874,uVar3,*puVar2);
  return;
}


