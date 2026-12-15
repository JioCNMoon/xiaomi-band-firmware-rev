// FUN_0c6959d0 @ 0xc6959d0  (thumb)

/* WARNING: Possible PIC construction at 0x0c6959f6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6959fa) */

void FUN_0c6959d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x74);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(param_1 + 0x30) + 0x2c))(0);
    cVar1 = '\0';
    *(undefined1 *)(param_1 + 0x74) = 0;
  }
  FUN_0c695828(*(undefined4 *)(param_1 + 0x30),param_1,param_3,cVar1,param_4);
  (*(code *)0x1c0654a9)(param_1 + 0x34);
  return;
}


