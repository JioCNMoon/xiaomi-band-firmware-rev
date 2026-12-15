// FUN_0c7bdac4 @ 0xc7bdac4  (thumb)

/* WARNING: Possible PIC construction at 0x0c7bdafa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7bdafe) */
/* WARNING: Removing unreachable block (ram,0x0c5964b8) */

void FUN_0c7bdac4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = func_0x0c596b58();
  if (iVar1 == 0) {
    return;
  }
  pcVar2 = (char *)func_0x0c5970e0(param_2);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    func_0x0c596cf0(iVar1,1);
    pcVar2 = (char *)0x2ccef414;
  }
  (*(code *)0x1c075625)(iVar1,pcVar2);
  return;
}


