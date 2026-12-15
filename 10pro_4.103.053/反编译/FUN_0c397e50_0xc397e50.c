// FUN_0c397e50 @ 0xc397e50  (thumb)

void FUN_0c397e50(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];
  
  iVar2 = FUN_0c27abd4();
  FUN_0c396944(auStack_28,iVar2);
  FUN_0c280a18(*(undefined4 *)(iVar2 + 0x234));
  FUN_0c39a248(auStack_20);
  iVar1 = FUN_0c39a208(auStack_28,auStack_20);
  FUN_0c39a1c4(auStack_20);
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(iVar2 + 0x234);
    uVar4 = FUN_0c39a1e0(auStack_28);
    FUN_0c280bc0(uVar3,0xc397e65,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0);
  }
  FUN_0c39a1c4(auStack_28);
  return;
}


