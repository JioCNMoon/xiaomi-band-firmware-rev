// FUN_0c14f2b8 @ 0xc14f2b8  (thumb)

undefined4 * FUN_0c14f2b8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  *param_1 = 0x2ccca974;
  if (((uRam200f7198 & 1) == 0) && (iVar1 = FUN_0c6895dc(0x200f7198), iVar1 != 0)) {
    iRam200f719c = FUN_0c1253d8(0x3f,0x2cc379f8,0);
    FUN_0c689614(0x200f7198);
  }
  if (iVar2 != iRam200f719c) {
    FUN_0c1253b8(param_1[2]);
  }
  *param_1 = 0x2ccca72c;
  FUN_0c15ca48(param_1);
  FUN_0c688864(param_1,0xc);
  return param_1;
}


