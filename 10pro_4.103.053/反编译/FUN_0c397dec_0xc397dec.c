// FUN_0c397dec @ 0xc397dec  (thumb)

void FUN_0c397dec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];
  
  FUN_0c396944(auStack_28,param_1);
  FUN_0c280a18(*(undefined4 *)(param_1 + 0x234));
  FUN_0c39a248(auStack_20);
  iVar1 = FUN_0c39a208(auStack_28,auStack_20);
  FUN_0c39a1c4(auStack_20);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x234);
    uVar3 = FUN_0c39a1e0(auStack_28);
    FUN_0c280bc0(uVar2,&UNK_0c397e65,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0);
  }
  FUN_0c39a1c4(auStack_28);
  return;
}


