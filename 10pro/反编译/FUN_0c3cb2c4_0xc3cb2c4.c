// FUN_0c3cb2c4 @ 0xc3cb2c4  (thumb)

void FUN_0c3cb2c4(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = iRam2010b920;
  if (param_1 != (undefined1 *)0x0) {
    FUN_0c130d20(6,0x2cb7d1b4,0x2cb7ce68,*param_1);
    func_0x0c4c8980(&uStack_38,0,0x20);
    uStack_38 = CONCAT22(uStack_38._2_2_,0xff00);
    uStack_38 = CONCAT31(uStack_38._1_3_,*param_1);
    uStack_2c = 0xffffffff;
    iStack_44 = 0;
    uStack_40 = 0;
    uStack_48 = 0;
    uStack_3c = 0;
    FUN_0c141fe0(0,&uStack_48);
    uVar2 = (uint)((ulonglong)uStack_48 * 1000000000);
    iStack_28 = uVar2 + uStack_40;
    iStack_24 = iStack_44 * 1000000000 + (int)((ulonglong)uStack_48 * 1000000000 >> 0x20) +
                ((int)uStack_40 >> 0x1f) + (uint)CARRY4(uVar2,uStack_40);
    func_0x0c4c8178(*(undefined4 *)(iVar1 + 0x28),1,uStack_38,uStack_34,uStack_30,uStack_2c,
                    iStack_28,iStack_24,uStack_20,uStack_1c);
    return;
  }
  return;
}


