// connection_manager_remove_conn @ 0xc2edc05  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 connection_manager_remove_conn(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_1;
  pcVar3 = *(code **)(*(int *)(iVar2 + 0x220) + 4);
  if (pcVar3 == (code *)0x0) {
    return 7;
  }
  uVar1 = (*pcVar3)(*(undefined4 *)(iVar2 + 100),param_1,*(undefined4 *)(iVar2 + 0x10),_LAB_0c2edc30
                    ,0,iVar2);
  return uVar1;
}


