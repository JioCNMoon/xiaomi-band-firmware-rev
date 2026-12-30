// FUN_0c73f93c @ 0xc73f93c  (thumb)

int * FUN_0c73f93c(int param_1,int param_2,undefined2 param_3,undefined1 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  
  piVar1 = piRam2013bdbc;
  piVar3 = (int *)*piRam2013bdbc;
  uVar5 = *(ushort *)(piVar3 + 6);
  do {
    *(ushort *)(piVar3 + 6) = uVar5 + 1;
    piVar3 = (int *)*piVar1;
    uVar5 = *(ushort *)(piVar3 + 6);
    if ((uVar5 < 0x40) || (((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0 && (0x7f < uVar5))))
    {
      *(undefined2 *)(piVar3 + 6) = 0x40;
      piVar3 = (int *)*piVar1;
      uVar5 = *(ushort *)(piVar3 + 6);
    }
    iVar4 = *piVar3;
    while( true ) {
      if (iVar4 == 0) {
        piVar2 = (int *)FUN_0c72ac14(0x7c);
        FUN_0c72ac34(piVar3,piVar2);
        *piVar2 = param_1;
        piVar1 = piRam2013bdbc;
        piVar2[5] = param_2;
        *(undefined2 *)(piVar2 + 0x1c) = param_3;
        *(undefined1 *)(piVar2 + 0x1e) = param_4;
        *(undefined2 *)(piVar2 + 0x1d) = *(undefined2 *)(*piVar1 + 0x18);
        return piVar2;
      }
      if (*(ushort *)(iVar4 + 0x74) == uVar5) break;
      iVar4 = *(int *)(iVar4 + -8);
    }
  } while( true );
}


