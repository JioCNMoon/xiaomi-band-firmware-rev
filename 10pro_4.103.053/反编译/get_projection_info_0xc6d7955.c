// get_projection_info @ 0xc6d7955  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_projection_info(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 9) != '\0')) &&
     (iVar2 = func_0x0c596428(param_2), uVar1 = _LAB_0c6d79b0, iVar2 != 0)) {
    func_0x0ca4ef40(6,0,_LAB_0c6d79b8,_DAT_0c6d79b4,_LAB_0c6d79b0);
    *(undefined1 *)(puVar3 + 4) = 0;
    iVar2 = func_0x0c6d88dc(*puVar3);
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595e54)(iVar2,_LAB_0c6d79bc,7,puVar3);
      return;
    }
    func_0x0ca4ef40(3,0,_LAB_0c6d79c0,_DAT_0c6d79b4,uVar1);
  }
  return;
}


