// FUN_0c69645a @ 0xc69645a  (thumb)

void FUN_0c69645a(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
                 short param_6,uint param_7,char param_8)

{
  char cVar1;
  undefined4 uStack_2c;
  undefined3 uStack_27;
  undefined1 uStack_24;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined2 uStack_1e;
  uint uVar2;
  
  uVar2 = 0xe0600U >> (uint)param_5 & 1;
  cVar1 = (char)uVar2;
  uStack_21 = (undefined1)param_6;
  uStack_20 = (undefined1)((ushort)param_6 >> 8);
  if (uVar2 != 0) {
    cVar1 = (*(byte *)(param_1 + 2) & 0xf) + param_8 * '\x10';
  }
  uStack_1e = (undefined2)param_7;
  if (*(code **)(param_1 + 0x3c) != (code *)0x0) {
    uStack_2c = CONCAT31((int3)param_3,param_2);
    uStack_27 = (undefined3)param_4;
    uStack_24 = (byte)((uint)param_4 >> 0x18);
    (**(code **)(param_1 + 0x3c))
              (0xfffafbfc,uStack_2c,CONCAT31(uStack_27,(char)((uint)param_3 >> 0x18)),
               CONCAT13(uStack_21,CONCAT12(param_5,(ushort)uStack_24)),
               CONCAT22(uStack_1e,CONCAT11(cVar1,uStack_20)),param_7 >> 0x10,
               *(undefined4 *)(param_1 + 0x40));
    FUN_0c36f218(2,0x2cc1f2ec,0x2cc1f32c,(int)cRam2cd5489a,0x2cc1f2ec,(uint)param_5,param_3,param_4,
                 (int)param_6);
  }
  return;
}


