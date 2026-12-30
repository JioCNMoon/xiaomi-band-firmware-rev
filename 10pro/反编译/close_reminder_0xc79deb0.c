// close_reminder @ 0xc79deb0  (thumb)

int close_reminder(float param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c67ddfc(1.0 - param_1);
  iVar1 = FUN_0c67e3cc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x88e368f1,0x3ee4f8b5);
  return (uint)(iVar1 == 0) * 0x3f800000;
}


