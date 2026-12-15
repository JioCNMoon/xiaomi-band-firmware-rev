// FUN_0c70502e @ 0xc70502e  (thumb)

/* WARNING: Possible PIC construction at 0x0c70509c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7050b4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7050a0) */
/* WARNING: Removing unreachable block (ram,0x0c7050b8) */

void FUN_0c70502e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uStack00000004;
  int iStack00000008;
  int iStack0000000c;
  int in_stack_00000010;
  undefined1 auStack_a0 [132];
  
  puVar2 = auStack_a0;
  uStack00000004 = param_2;
  iStack00000008 = param_3;
  iStack0000000c = param_4;
  iVar1 = FUN_0c8fd8bc();
  if (iVar1 == 1) {
    func_0x0c596e18(puVar2,0,0x80);
    if ((param_3 - 1U < 0xc) && (param_4 - 1U < 0x1e)) {
      if (in_stack_00000010 == 0) {
        uVar3 = 0x2ccef414;
      }
      else {
        uVar3 = FUN_0ca41974(uRam2cdc3ef0);
      }
      FUN_0ca41974(*(undefined4 *)((param_3 - 1U) * 4 + 0x2cdc4080));
      FUN_0ca41974(*(undefined4 *)((param_4 - 1U) * 4 + 0x2cdc4008));
      FUN_0ca46938(puVar2,0x80,0x2cbeaa9c,uVar3);
    }
    else {
      FUN_0ca46938(puVar2,0x80,0x2cc62718,param_3);
    }
  }
  else {
    puVar2 = (undefined1 *)0x2ccef414;
  }
  (*(code *)0x1c075625)(param_1,puVar2);
  return;
}


