// FUN_0c202d70 @ 0xc202d70  (thumb)

undefined4 FUN_0c202d70(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)0x1;
  uVar3 = 0xc202d7b;
  iVar1 = FUN_0c202d30();
  (**(code **)(iVar1 + 0x18))
            (iVar1,0x2cd806f0,*puVar2,*(code **)(iVar1 + 0x18),&stack0xfffffff8,uVar3);
  return 0xffffffff;
}


