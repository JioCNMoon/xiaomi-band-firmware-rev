/* Read_Inquiry_Scan_Type @ 0xc392418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Read_Inquiry_Scan_Type(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  *(char *)(param_3 + unaff_r4) = (char)param_1;
  param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0x3c));
  uStack_1c = (undefined1)param_1[0x172];
  uStack_1b = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 6);
  iVar4 = *(ushort *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x84) - 1;
  func_0x0c130d74(6,uRam0c392414,uRam0c392410,uStack_1c,uStack_1b,iVar4);
  iVar2 = func_0x0c367470((int)param_1 + *(int *)(*param_1 + -0xc) + 8,&uStack_1c,2);
  if (iVar2 != 2) {
    uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar3 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,_Read_Inquiry_Scan_Type,uRam0c392410,uVar5,*puVar3,iVar4);
  }
  iVar2 = *(int *)(*param_1 + -0xc);
  func_0x0c367470((int)param_1 + iVar2 + 8,*(int *)((int)param_1 + iVar2 + 0xbc) + 1,
                  *(ushort *)((int)param_1 + iVar2 + 0x84) - 1);
  cVar1 = (char)param_1[0x172];
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\0') {
        func_0x0c390f9c(param_1,param_2);
      }
      return;
    }
    func_0x0c389798(param_1 + 0x92,param_2);
    return;
  }
  func_0x0c38696c(param_1 + 0x60,param_2);
  return;
}

