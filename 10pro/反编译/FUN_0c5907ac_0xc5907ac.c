// FUN_0c5907ac @ 0xc5907ac  (thumb)

void FUN_0c5907ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  undefined1 unaff_r9;
  short *unaff_r10;
  undefined4 *unaff_r11;
  
  FUN_0c408560(param_4,0x2cbe2328,param_1);
  func_0x0c4c8628(*unaff_r11,0x148,0x70);
  func_0x0c4c8500(*unaff_r11,0x18);
  func_0x0c4c8ef0(*unaff_r11,*unaff_r6,0xe);
  func_0x0c4c83f8(*unaff_r11,0xff);
  *(undefined1 *)((int)unaff_r7 + 0x62) = unaff_r9;
  *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
  func_0x0c4c8cb8(*unaff_r11,unaff_r7[0x18]);
  uVar3 = *unaff_r11;
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar3,uVar2);
  uVar2 = unaff_r7[3];
  func_0x0c4c83f0(*unaff_r11,&UNK_0c64f9c5,4,uVar2);
  cVar1 = func_0x0c4c9448(uVar2);
  if (cVar1 != '\x01') {
    return;
  }
  func_0x0c4c9188(unaff_r7[1],3,0xfffffff4,0x18);
  func_0x0c4c9188(unaff_r7[4],3,0xfffffff4,0x84);
  func_0x0c4c9188(*unaff_r7,3,0xffffff0b,0x84);
  if (*unaff_r10 == 0) {
    func_0x0c4c83f8(uRam2011e840,0,0x20000);
  }
  func_0x0c4c8238(unaff_r7[5],0x200db7c4,2);
  __proto__(*unaff_r4);
  func_0x0c4c8830(*unaff_r4,3,0);
  return;
}


